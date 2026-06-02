#include "converter.h"
#include <string.h>

typedef struct { const char *name; double to_base; } Unit;

static const Unit temp[]     = {{"c",0},{"f",1},{"k",2},{NULL,0}};
static const Unit length[]   = {{"mm",0.001},{"cm",0.01},{"m",1},{"km",1000},{"in",0.0254},{"ft",0.3048},{"mi",1609.344},{NULL,0}};
static const Unit pressure[] = {{"pa",1},{"kpa",1000},{"bar",100000},{"psi",6894.76},{"atm",101325},{NULL,0}};
static const Unit volume[]   = {{"ml",0.001},{"l",1},{"gal",3.78541},{"floz",0.0295735},{"cup",0.24},{NULL,0}};
static const Unit data[]     = {{"b",1},{"kb",1024},{"mb",1048576},{"gb",1073741824},{"tb",1099511627776},{NULL,0}};

static double find_factor(const char *unit, const Unit *table){
    for(int i=0; table[i].name; i++)
        if(strcmp(table[i].name, unit)==0) return table[i].to_base;
    return -1;
}

static const char *convert_temp(double v, const char *from, const char *to, double *out){
    double c;
    if(strcmp(from,"c")==0)      c = v;
    else if(strcmp(from,"f")==0) c = (v-32)*5.0/9.0;
    else                         c = v-273.15;

    if(strcmp(to,"c")==0)        *out = c;
    else if(strcmp(to,"f")==0)   *out = c*9.0/5.0+32;
    else                         *out = c+273.15;
    return NULL;
}

const char *convert(double value, const char *from, const char *to, double *out){
    // temperature
    if(find_factor(from,temp)>=0 || find_factor(to,temp)>=0)
        return convert_temp(value, from, to, out);

    // all other categories
    const Unit *tables[] = {length, pressure, volume, data, NULL};
    for(int i=0; tables[i]; i++){
        double f = find_factor(from, tables[i]);
        double t = find_factor(to,   tables[i]);
        if(f>0 && t>0){ *out = value * f / t; return NULL; }
    }
    return "unknown or mismatched units";
}
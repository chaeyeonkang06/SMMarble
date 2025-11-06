//
//  smm_node.c
//  SMMarble
//
//  Created by Juyeop Kim on 2023/11/05.
//

#include "smm_common.h"
#include "smm_object.h"
#include <string.h>

#define MAX_NODENR      100
#define MAX_NODETYPE    7
#define MAX_GRADE       9

#define SMM_NODETYPE_LECTURE         0
#define SMM_NODETYPE_RESTAURANT      1
#define SMM_NODETYPE_LABORATORY      2
#define SMM_NODETYPE_HOME            3
#define SMM_NODETYPE_LGOTOLAB        4
#define SMM_NODETYPE_LFOODCHANCE     5
#define SMM_NODETYPE_LFESTIVAL       6

static char smmNodeName[MAX_NODETYPE][MAX_CHARNAME] = {
    "lecture"
    "restaurant"
    "laboratory"
    "home"
    "gotolab"
    "foodChance"
    "festival"
};

static int smm_nodeNr = 0;
static char smm_name[MAX_NODENR][MAX_CHARNAME];
static int smm_type[MAX_NODENR];
static int smm_credit[MAX_NODENR];
static int smm_energy[MAX_NODENR];


//object generation
void smmObj_genNode(char* name, int type, int credit, int energy)
{
    strcpy(smm_name[smm_nodeNr], name);
    smm_type[smm_nodeNr] = type;
    smm_credit[smm_nodeNr] = credit;
    smm_energy[smm_nodeNr] = energy;
    
    smm_nodeNr++;
    
    return smm_nodeNr;
}



//member retrieving

#if 0
//element to string
char* smmObj_getNodeName(smmNode_e type)
{
    return smmNodeName[type];
}

char* smmObj_getGradeName(smmGrade_e grade)
{
    return smmGradeName[grade];
}
#endif

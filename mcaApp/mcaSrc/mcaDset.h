#ifndef INC_mcaDset_H
#define INC_mcaDset_H

#include <dbScan.h>
#include "mca.h"

struct mcaRecord;

struct mcaDSET {
    long number;
    long (*report)(int level);
    long (*init)(int after);
    long (*init_record)(struct mcaRecord *record);
    long (*get_ioint_info)(int cmd, struct dbCommon *record, IOSCANPVT *ppvt);
    long (*send_msg)(struct mcaRecord *record, mcaCommand command, void *arg);
    long (*read_array)(struct mcaRecord *record);
};

#endif

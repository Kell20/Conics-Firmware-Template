

#ifndef PR_STATUS_H
#define PR_STATUS_H

/**
 * Application status code 
 * Status code retrieved due to specific operation
 * 
*/

typedef enum
{

    PR_OK, 
    PR_ERROR,
    PR_BUSY,
    PR_TIMEOUT,
    PR_NOT_READY,
    PR_UNSUPPORTED,
    PR_NOT_INITIALIZED,
    PR_INVALID_PARAM,
    PR_NO_RESOURCE

}PR_Status_t;


#endif
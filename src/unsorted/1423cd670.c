#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cd670.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d30.h"
#include "unsorted/1450f7570.h"
#include "unsorted/1450f75c0.h"
#include "unsorted/1450f7620.h"

struct s_1450f7570_16 *sub_1423cd670(uint64_t a1, uint64_t a2, struct s_1423cd670_2 *a3)
{
    struct s_1423cd670_32 *v1;
    struct class_1465603a8 *v2;
    uint8_t local_38[24];

    v1 = (struct s_1423cd670_32 *)a3->f0x0_64;
    v2 = (struct class_1465603a8 *)v1->f0x8_64;
    sub_1450f7620(local_38, v1, a3->f0x10_64, a3->f0x8_32);
    sub_140008d30(v2, local_38);
    sub_1450f75c0(a3->f0x0_64);
    *(uint64_u *)a3->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_38[16]);
}

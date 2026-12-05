#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141947630_0 s_141208150_0
#define s_1419476a0_0 s_141208150_0
#define s_141947700_0 s_1401d36d0_35

struct s_141947700_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947700_1) == 180, "");

struct s_141208150_0;
struct s_141208150_0;
struct s_1401d36d0_35;
struct s_141947700_1;

void sub_141947630(struct s_141947630_0 *a1, void *a2);
int32_t sub_141947670(struct s_1419476a0_0 *a1, void *a2);
int32_t sub_1419476a0(struct s_1419476a0_0 *a1, uint32_t a2);
void sub_141947700(struct s_141947700_0 *a1, struct s_141947700_1 *a2);

#ifdef __cplusplus
}
#endif

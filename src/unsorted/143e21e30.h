#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e21e30_0 s_140671f60_36
#define s_143e21e30_1 s_14020a340_34
#define s_143e21e30_32 s_1400c87d0_33

struct s_143e21e90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e21e90_32) == 32, "");

struct s_140671f60_36;
struct s_14020a340_34;

void sub_143e21e30(struct s_143e21e30_0 *a1, struct s_143e21e30_1 *a2);
void sub_143e21e90(void *a1);

#ifdef __cplusplus
}
#endif

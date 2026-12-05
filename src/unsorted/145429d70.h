#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145429d70_2 s_140003fc0_0
#define s_145429d70_32 s_1400554e0_0

struct s_145429d70_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145429d70_0) == 38, "");

struct s_145429d70_0;
struct s_140003fc0_0;

int32_t sub_145429d70(struct s_145429d70_0 *a1, void *a2, struct s_145429d70_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14243e700_33 s_1401f6780_50

struct s_14243e700_0 {
    uint8_t _pad_0x0[29848];
    uint64_t f0x7498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243e700_0) == 29856, "");
struct s_14243e700_32 {
    uint8_t _pad_0x0[45072];
    uint64_t f0xb010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243e700_32) == 45080, "");

struct s_14243e700_0;

extern uint32_t g_14aaf3050;

void sub_14243e700(struct s_14243e700_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

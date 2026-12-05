#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417923f0_33 s_14014bcc0_33
#define s_1417923f0_32 s_1403c7ca0_33

struct s_141792450_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792450_32) == 28280, "");
struct s_141792450_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792450_33) == 80, "");

uint64_t sub_1417923f0(uint32_t a1);
uint64_t sub_141792450(uint32_t a1);

#ifdef __cplusplus
}
#endif

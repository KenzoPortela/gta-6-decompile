#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416dd0c0_32 s_1400095a0_32
#define s_1416dd0c0_35 s_140066dc0_40

struct s_1416dd0c0_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd0c0_0) == 86, "");
struct s_1416dd0c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd0c0_33) == 16, "");
struct s_1416dd0c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd0c0_34) == 40, "");

struct s_1416dd0c0_0;

void sub_1416dd0c0(struct s_1416dd0c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

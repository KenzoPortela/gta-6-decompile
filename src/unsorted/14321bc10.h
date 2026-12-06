#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321bc10_33 s_14055d480_35
#define s_14321bc10_35 s_14003d350_38
#define s_14321bc10_36 s_14003d350_38

struct s_14321bc10_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321bc10_32) == 32, "");
struct s_14321bc10_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321bc10_34) == 72, "");

uint64_t sub_14321bc10(void *a1);

#ifdef __cplusplus
}
#endif

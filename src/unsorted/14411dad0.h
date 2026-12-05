#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14411dad0_32 s_14002cd70_0
#define s_14411dad0_34 s_14002cd70_0
#define s_14411dad0_0 s_14061b410_0
#define s_14411dad0_33 s_14016a970_38
#define s_14411dad0_35 s_1400095a0_32
#define s_14411dad0_38 s_140039400_35

struct s_14411dad0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411dad0_36) == 16, "");
struct s_14411dad0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411dad0_37) == 40, "");

struct s_14061b410_0;

int8_t sub_14411dad0(struct s_14411dad0_0 *a1);

#ifdef __cplusplus
}
#endif

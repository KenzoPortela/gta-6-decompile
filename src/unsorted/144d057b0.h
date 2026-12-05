#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d057b0_1 s_1402bc1e0_32
#define s_144d057b0_36 s_1402bd670_32
#define s_144d057b0_37 s_1402bd670_32
#define s_144d057b0_39 s_1402bd670_32
#define s_144d057b0_32 s_140596330_39
#define s_144d057b0_35 s_1403099a0_33
#define s_140ea9f40_0 s_14041fc70_0
#define s_141126550_0 s_140aa0d40_1

struct s_144d057b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d057b0_34) == 24, "");
#define s_144d057b0_33 class_146634c98
#define s_144d057b0_38 class_146732990

struct s_14041fc70_0;
struct s_140aa0d40_1;
struct s_1402bc1e0_32;

void sub_144d057b0(uint64_t a1, struct s_144d057b0_1 *a2, struct s_141126550_0 *a3, struct s_140ea9f40_0 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

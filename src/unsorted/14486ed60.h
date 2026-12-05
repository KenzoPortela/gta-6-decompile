#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14486ed60_32 s_1400016d0_33
#define s_14486ed60_0 s_1400485b0_0
#define s_14486ed60_34 s_14003d350_38
#define s_14486ed60_37 s_1400fda80_32
#define s_14486ed60_38 s_14005c700_43
#define s_14486ed60_39 s_140187f80_32

struct s_14486ed60_33 {
    uint8_t _pad_0x0[524];
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14486ed60_33) == 532, "");
struct s_14486ed60_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14486ed60_35) == 24, "");
struct s_14486ed60_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14486ed60_36) == 72, "");

struct s_1400485b0_0;

int8_t sub_14486ed60(struct s_14486ed60_0 *a1);

#ifdef __cplusplus
}
#endif

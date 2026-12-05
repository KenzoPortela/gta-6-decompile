#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422d4600_33 s_140004ce0_1
#define s_1422d4600_34 s_140004ce0_1

struct s_1422d4600_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[152];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d4600_32) == 296, "");
struct s_1422d4600_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422d4600_35) == 168, "");

struct class_14619ce68;

extern const uint8_t g_14619ce68[];


#ifdef __cplusplus
}
#endif

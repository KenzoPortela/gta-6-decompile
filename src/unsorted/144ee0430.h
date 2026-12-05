#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ee0430_1 s_1406a8870_59
#define s_144ee0430_33 s_1406a8870_60
#define s_144ee0430_32 s_1406a8870_61
#define s_144ee0430_35 s_1406a8870_62
#define s_144ee0430_34 s_1406a8870_64
#define s_144ee0430_36 s_140014c60_34

struct s_144ee0430_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint16_t f0x1a_16;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee0430_0) == 48, "");

struct s_144ee0430_0;
struct s_1406a8870_59;

void sub_144ee0430(struct s_144ee0430_0 *a1, struct s_144ee0430_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

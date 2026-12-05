#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450075c0_32 s_140001440_34
#define s_1450076b0_32 s_1400fabc0_32

struct s_145007630_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145007630_0) == 160, "");
struct s_145007630_32 {
    uint8_t _pad_0x0[29];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[302];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145007630_32) == 343, "");
struct s_1450076b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450076b0_33) == 24, "");

struct s_145007630_0;

int32_t sub_1450075c0(uint32_t a1);
int32_t sub_145007630(struct s_145007630_0 *a1);
uint64_t sub_1450076b0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

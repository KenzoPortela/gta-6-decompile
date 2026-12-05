#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141eb59e0_1 s_140261fe0_0
#define s_141eb59e0_32 s_1400682f0_33
#define s_141eb59e0_33 s_1401ce460_34
#define s_141eb59e0_34 s_1400682f0_33

struct s_141eb59e0_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb59e0_0) == 58, "");

struct s_141eb59e0_0;
struct s_140261fe0_0;

int32_t sub_141eb59e0(struct s_141eb59e0_0 *a1, struct s_141eb59e0_1 *a2);

#ifdef __cplusplus
}
#endif

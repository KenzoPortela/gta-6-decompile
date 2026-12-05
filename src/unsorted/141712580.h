#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141712950_0 s_140047cd0_0

struct s_141712970_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[36];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141712970_32) == 116, "");

struct class_1465f4550;
struct class_1465f45a0;
struct s_140047cd0_0;

extern const uint8_t g_1465f4550[];
extern const uint8_t g_1465f45a0[];
extern uint64_t g_149ab8070;

void sub_141712920(void *a1);
void sub_141712950(struct s_141712950_0 *a1);

#ifdef __cplusplus
}
#endif

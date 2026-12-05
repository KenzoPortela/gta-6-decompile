#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bcfa00_33 s_1416cbe00_0
#define s_145bcf900_33 s_14003afa0_32
#define s_145bcf980_32 s_1400095e0_35
#define s_145bcf980_33 s_14003afa0_32
#define s_145bcfa00_32 s_14003afa0_32

struct s_145bcf8a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bcf8a0_0) == 100, "");
#define s_145bcf900_32 class_146628a10

struct s_145bcf8a0_0;

void sub_145bcf830(uint32_t a1);
struct s_145bcf8a0_0 *sub_145bcf8a0(struct s_145bcf8a0_0 *a1);
void sub_145bcf900(void);
void sub_145bcf980(void);
void sub_145bcfa00(void);

#ifdef __cplusplus
}
#endif

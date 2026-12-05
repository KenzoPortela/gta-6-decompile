#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443a6340_0 s_1400fc120_0

struct s_1443a61f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a61f0_32) == 56, "");

struct class_1465f4550;
struct class_1465f45a0;
struct s_1400fc120_0;

void sub_1443a62a0(void *a1);
void sub_1443a6340(struct s_1443a6340_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421340c0_32 s_140474150_32

struct s_1421340c0_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[80];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421340c0_33) == 212, "");
#define s_1421340c0_0 class_1466adb10

struct class_1466aadb0;

int8_t sub_1421340c0(struct class_1466aadb0 *a1, void *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif

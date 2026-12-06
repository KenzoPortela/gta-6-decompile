#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ca220_1 s_1400016d0_33
#define s_1456ca220_34 s_14047f840_33

struct s_1456ca220_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ca220_32) == 5048, "");
struct s_1456ca220_33 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[40];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[3];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ca220_33) == 344, "");
#define s_1456ca220_0 class_1463ca1c0

struct class_1466d7820;
struct s_1400016d0_33;

void sub_1456ca220(struct class_1466d7820 *a1, struct s_1456ca220_1 *a2);

#ifdef __cplusplus
}
#endif

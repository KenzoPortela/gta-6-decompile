#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14457fe10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[9];
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457fe10_0) == 43, "");
#define s_14457fe10_16 class_146631240
#define s_14457fe10_32 class_146631240

struct s_14457fe10_0;
#define s_14457fe10_16 class_146631240
struct class_146631240;

struct s_14457fe10_16 *sub_14457fe10(struct s_14457fe10_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14458b270_32 s_140eaf320_0
#define s_14458b270_34 s_140007b80_0

struct s_14458b270_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458b270_1) == 32, "");
struct s_14458b270_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458b270_33) == 16, "");
#define s_14458b270_0 class_146568df0

#define s_14458b270_0 class_146568df0
struct class_146568df0;
struct s_14458b270_1;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;

struct s_14503e5b0_0 *sub_14458b270(struct s_14458b270_0 *a1, struct s_14458b270_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db5b90_32 s_140392f60_0
#define s_142db58e0_32 s_140001550_32
#define s_142db58e0_33 s_1427502b0_32
#define s_142db58e0_34 s_14013b010_35
#define s_142db58e0_35 s_140003a10_33
#define s_142db58e0_36 s_140494690_34
#define s_142db58e0_37 s_1401457e0_40
#define s_142db58e0_38 s_140007210_32
#define s_142db5b40_32 s_140001440_32
#define s_142db5b40_34 s_140007210_32

struct s_142db5b40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db5b40_0) == 17, "");
struct s_142db5b40_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1576];
    uint8_t f0x638_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db5b40_33) == 1593, "");
#define s_142db5bc0_0 class_146377e70

struct class_146377e70;
struct s_142db5b40_0;

int32_t class_146377e70__vf5(struct class_146377e70 *self, uint8_t a2);
void sub_142db5b40(struct s_142db5b40_0 *a1);
void sub_142db5b90(uint64_t a1);
int8_t sub_142db5bc0(struct class_146377e70 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

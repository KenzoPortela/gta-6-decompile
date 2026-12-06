#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a5f840_32 s_1445ec090_40
#define s_145a5f840_33 s_140096f50_126
#define s_145a5f840_34 s_140096f50_126
#define s_145a5f840_35 s_140007210_32
#define s_145a5f840_36 s_140014c20_0
#define s_145a5f840_40 s_145a5f840_37
#define s_145a5f840_41 s_145a5f840_37
#define s_145a5f840_42 s_145a5f840_37
#define s_145a5f840_44 s_1402bcfa0_32
#define s_145a5f840_45 s_1400095e0_35

struct s_145a5f840_37 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a5f840_37) == 160, "");
struct s_145a5f840_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[112];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a5f840_43) == 160, "");
#define s_145a5f840_38 class_146568df0
#define s_145a5f840_39 class_146568df0

struct class_14672f150;

uint64_t sub_145a5f840(uint64_t a1, uint8_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc8e70_32 s_140001550_32
#define s_142bc8e70_35 s_1404bf940_1
#define s_142bc8e70_36 s_140001550_33
#define s_142bc8e70_37 s_1402276f0_1
#define s_142bc8e70_38 s_140001550_33
#define s_142bc8e70_39 s_1402276f0_1

struct s_142bc8e70_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc8e70_33) == 32, "");
struct s_142bc8e70_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc8e70_34) == 32, "");
struct s_142bc8e70_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc8e70_40) == 32, "");
#define s_142bc8e70_0 class_14633aab0

#define s_142bc8e70_0 class_14633aab0
struct class_14633aab0;

void sub_142bc8e70(struct s_142bc8e70_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

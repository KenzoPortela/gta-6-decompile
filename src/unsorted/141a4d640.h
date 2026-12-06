#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a4d6c0_0 s_14020a340_34
#define s_141a4d6c0_32 s_140001830_35
#define s_141a4d6c0_33 s_14001a900_38
#define s_141a4d6c0_35 s_140032130_34
#define s_141a4d6c0_36 s_1400095e0_32

struct s_141a4d640_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4d640_32) == 24, "");
struct s_141a4d6c0_34 {
    uint8_t _pad_0x0[45104];
    uint64_t f0xb030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4d6c0_34) == 45112, "");
struct s_141a4d6c0_37 {
    uint8_t _pad_0x0[34936];
    uint64_t f0x8878_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4d6c0_37) == 34944, "");

struct s_14020a340_34;

int32_t sub_141a4d640(void *a1);
int32_t sub_141a4d6c0(struct s_141a4d6c0_0 *a1);

#ifdef __cplusplus
}
#endif

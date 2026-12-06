#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416d5a70_0 s_140591b00_0
#define s_1416d59f0_32 s_140008a30_3
#define s_1416d5ae0_1 s_140001140_32
#define s_1416d5b30_32 s_140088aa0_34
#define s_1405915b0_0 s_14052fd40_0
#define s_14066b190_0 s_140040120_33

struct s_1416d5b90_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[240];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d5b90_1) == 276, "");

struct class_1461a2120;
struct s_14052fd40_0;
struct s_140040120_33;
struct s_140001140_32;
struct s_1416d5b90_1;

uint64_t sub_1416d5ae0(struct s_14066b190_0 *a1, struct s_1416d5ae0_1 *a2);
uint64_t sub_1416d5b30(void *a1);
uint64_t sub_1416d5b90(struct s_14066b190_0 *a1, struct s_1416d5b90_1 *a2);
uint64_t sub_1416d5bf0(void *a1, float a2);

#ifdef __cplusplus
}
#endif

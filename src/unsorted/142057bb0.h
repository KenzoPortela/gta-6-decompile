#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142057bb0_32 s_140001550_32
#define s_142057bb0_33 s_14192d8e0_0
#define s_142057bb0_34 s_140003fc0_33
#define s_142057bb0_35 s_140003a10_33

struct s_142057bb0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142057bb0_0) == 12, "");
struct s_142057bb0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142057bb0_1) == 10, "");
struct s_142057bb0_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142057bb0_36) == 26, "");

struct s_142057bb0_0;
struct s_142057bb0_1;

uint64_t sub_142057bb0(struct s_142057bb0_0 *a1, struct s_142057bb0_1 *a2);

#ifdef __cplusplus
}
#endif

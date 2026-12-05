#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b5850_0 s_1401eaba0_0
#define s_1418b5850_32 s_1401eabf0_0
#define s_1418b5850_33 s_1401eae70_32
#define s_1418b5850_35 s_14099e990_35
#define s_1418b5850_37 s_140057c80_38
#define s_1418b5850_39 s_14099e990_35
#define s_1418b5850_41 s_140057c80_38

struct s_1418b5850_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5850_34) == 282, "");
struct s_1418b5850_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5850_36) == 24, "");
struct s_1418b5850_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5850_38) == 282, "");
struct s_1418b5850_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b5850_40) == 24, "");

struct s_1401eac40_0;
struct s_1401eaba0_0;

int32_t sub_1418b5850(struct s_1418b5850_0 *a1, uint32_t a2);
void *sub_1418b5a20(uint32_t a1, struct s_1401eac40_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif

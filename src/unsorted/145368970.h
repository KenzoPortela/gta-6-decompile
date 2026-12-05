#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145368970_0 s_14005c4d0_0
#define s_145368ec0_35 s_14005c700_36
#define s_145368ec0_36 s_14005c700_37
#define s_145368ec0_1 s_1402a1900_1
#define s_145368970_33 s_144f0e7b0_35
#define s_145368970_36 s_14015ae60_2
#define s_145368970_37 s_144f0e7b0_35
#define s_145368970_39 s_140005030_32
#define s_145368970_41 s_1400065c0_32
#define s_145368970_42 s_1400065c0_32
#define s_145368ec0_3 s_140005030_32
#define s_145368ec0_33 s_1400065c0_32
#define s_145368ec0_34 s_1400065c0_32
#define s_1450deea0_2 s_144e9fea0_2
#define s_144e9fea0_2 s_14005d3e0_0

struct s_145368970_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145368970_32) == 16, "");
struct s_145368970_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145368970_34) == 20, "");
struct s_145368970_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145368970_35) == 16, "");
struct s_145368970_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145368970_38) == 20, "");
struct s_145368970_40 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[88];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145368970_40) == 232, "");
struct s_145368ec0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[88];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145368ec0_32) == 232, "");

struct s_14005d3e0_0;
struct s_14005c4d0_0;
struct s_1402a1900_1;
struct s_140005030_32;

void sub_145368970(struct s_145368970_0 *a1);
void sub_145368ec0(struct s_1450deea0_2 *a1, struct s_145368ec0_1 *a2, void *a3, struct s_145368ec0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

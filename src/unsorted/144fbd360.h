#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fbd710_2 s_14004c170_33
#define s_144fbd360_32 s_140001550_32
#define s_144fbd360_33 s_140539a60_32
#define s_144fbd360_34 s_140003a10_33
#define s_144fbd360_37 s_140003a10_33
#define s_144fbd360_38 s_140003a10_33
#define s_144fbd360_39 s_140003a10_33
#define s_144fbd360_40 s_140003a10_33
#define s_144fbd360_41 s_140003a10_33
#define s_144fbd360_42 s_140003a10_33
#define s_144fbd710_32 s_140001550_32
#define s_144fbd710_33 s_143373750_33

struct s_144fbd360_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74600];
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            union { uint32_t f0x12370_32; float f0x12370_f32; };
            union { uint32_t f0x12374_32; float f0x12374_f32; };
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[74608];
            uint64_t f0x12370_64;
            uint8_t _pad1_0x12378[426];
            uint8_t f0x12522_8;
            uint8_t f0x12523_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbd360_16) == 75048, "");
struct s_144fbd360_35 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbd360_35) == 4784, "");
struct s_144fbd360_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[74591];
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            union { uint32_t f0x12370_32; float f0x12370_f32; };
            union { uint32_t f0x12374_32; float f0x12374_f32; };
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[74608];
            uint64_t f0x12370_64;
            uint8_t _pad1_0x12378[426];
            uint8_t f0x12522_8;
            uint8_t f0x12523_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbd360_36) == 75048, "");

struct s_140113370_0;
struct s_14004c170_33;

void sub_144fbd360(struct s_144fbd710_2 *a1);
struct s_140113370_0 *sub_144fbd710(uint64_t a1, struct s_140113370_0 *a2, struct s_144fbd710_2 *a3);

#ifdef __cplusplus
}
#endif

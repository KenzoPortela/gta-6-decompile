#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420be920_33 s_1400016d0_33
#define s_1420be920_32 s_140001550_32
#define s_1420be920_35 s_1400095a0_32
#define s_1420be920_37 s_140003730_35
#define s_1420be920_38 s_140a41a20_43
#define s_1420be920_40 s_140323c90_41
#define s_1420be920_42 s_140323c90_41
#define s_1420be920_43 s_140003a10_33
#define s_1420be920_44 s_140040120_33
#define s_1420be920_45 s_1401ec2b0_35
#define s_1420be920_46 s_140003a10_33
#define s_144db7a60_0 s_140214df0_32
#define s_145392fe0_0 s_14041fe40_0

struct s_1420be920_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[61];
            uint8_t f0x3d_8;
            uint8_t _pad_0x3e[1546];
            uint32_t f0x648_32;
            uint32_t f0x64c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1608];
            uint64_t f0x648_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420be920_34) == 1616, "");
struct s_1420be920_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420be920_36) == 144, "");
struct s_1420be920_39 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420be920_39) == 128, "");
struct s_1420be920_41 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420be920_41) == 128, "");

struct s_140214df0_32;
struct s_14041fe40_0;

void sub_1420be920(struct s_144db7a60_0 *a1, struct s_145392fe0_0 *a2);

#ifdef __cplusplus
}
#endif

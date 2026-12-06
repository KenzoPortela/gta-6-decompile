#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d19450_2 s_1400b2bd0_32
#define s_145d19450_38 s_1400b2bd0_32
#define s_145d19450_39 s_1400b2bd0_32
#define s_145d19450_32 s_140001550_32
#define s_145d19450_33 s_140007b80_0
#define s_145d19450_34 s_140003a10_33
#define s_145d19450_35 s_140003a10_33
#define s_145d19450_36 s_140003a10_33
#define s_145d19450_37 s_140003a10_33
#define s_145d19450_40 s_140001440_32
#define s_145d19450_42 s_140003730_35
#define s_145d19450_46 s_140052c00_37
#define s_145d19450_47 s_140007b80_0
#define s_145d19450_48 s_140007b80_0
#define s_145d19450_49 s_140007b80_0
#define s_145d19450_50 s_140007b80_0
#define s_1416149b0_1 s_1400016d0_33

struct s_145d19450_3 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d19450_3) == 22, "");
struct s_145d19450_41 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d19450_41) == 152, "");
struct s_145d19450_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d19450_43) == 48, "");
struct s_145d19450_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d19450_44) == 48, "");
struct s_145d19450_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d19450_45) == 24, "");
#define s_145d19450_0 class_146396d00

struct s_1400016d0_33;
#define s_145d19450_0 class_146396d00
struct class_146396d00;
struct s_1400b2bd0_32;
struct s_145d19450_3;

void *sub_145d19450(struct s_145d19450_0 *a1, struct s_1416149b0_1 *a2, struct s_145d19450_2 *a3, struct s_145d19450_3 *a4);

#ifdef __cplusplus
}
#endif

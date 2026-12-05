#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145570fa0_32 s_1400682f0_33
#define s_145570fa0_33 s_1400535c0_34
#define s_145570fa0_34 s_14005d3e0_42
#define s_145570fa0_35 s_140003ab0_36
#define s_145570fa0_38 s_14003eee0_32
#define s_145570fa0_39 s_1400682f0_33
#define s_145570fa0_40 s_1400535c0_34
#define s_145570fa0_41 s_14005d3e0_42
#define s_145570fa0_42 s_1400095e0_32
#define s_145570fa0_44 s_14003eee0_32
#define s_1453348b0_2 s_140001550_33

struct s_145570fa0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145570fa0_36) == 80, "");
struct s_145570fa0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145570fa0_37) == 24, "");
struct s_145570fa0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145570fa0_43) == 26, "");
#define s_145570fa0_0 class_146396a60

struct s_140001550_33;
#define s_145570fa0_0 class_146396a60
struct class_146396a60;

int32_t sub_145570fa0(struct s_145570fa0_0 *a1, struct s_1453348b0_2 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

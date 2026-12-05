#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145918b30_0 s_140d518d0_0
#define s_145918ae0_0 s_1459189f0_0
#define s_145918af0_1 s_1459189f0_1
#define s_145918c40_0 s_140bd29f0_2
#define s_145918c70_1 s_145918c40_1
#define s_145918c70_0 s_140bd29f0_2

struct s_1459189f0_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[75];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459189f0_0) == 98, "");
struct s_1459189f0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459189f0_1) == 24, "");
struct s_145918c40_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145918c40_1) == 56, "");

struct s_1459189f0_0;
struct s_1459189f0_1;
struct s_1459189f0_0;
struct s_1459189f0_1;
struct s_140d518d0_0;
struct s_140bd29f0_2;
struct s_145918c40_1;
struct s_140bd29f0_2;
struct s_145918c40_1;

extern const uint8_t g_146756f4c[];

__regs_t sub_1459189f0(struct s_1459189f0_0 *a1, struct s_1459189f0_1 *a2);
void sub_145918ae0(struct s_145918ae0_0 *a1);
void sub_145918af0(void *a1, struct s_145918af0_1 *a2);
int32_t sub_145918b30(struct s_145918b30_0 *a1, struct s_145918c40_1 *a2);
struct s_145918c40_0 *sub_145918c40(struct s_145918c40_0 *a1, struct s_145918c40_1 *a2);
int32_t sub_145918c70(struct s_145918c70_0 *a1, struct s_145918c70_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145904fd0_1 s_141c67ec0_0
#define s_1404b2810_1 s_1400016d0_33

struct s_145904fd0_0 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
    uint8_t _pad_0x250[424];
    uint32_t f0x3f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145904fd0_0) == 1020, "");
struct s_1459050d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1248];
    uint8_t f0x4f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459050d0_0) == 1273, "");
struct s_145905150_0 {
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64;
    uint64_t f0x3d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145905150_0) == 992, "");
struct s_145905210_0 {
    uint8_t _pad_0x0[1274];
    uint8_t f0x4fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145905210_0) == 1275, "");
#define s_145905070_0 class_146657060
#define s_145905210_1 class_146657060

struct class_146187b70;
struct s_1400016d0_33;
struct s_145904fd0_0;
struct s_141c67ec0_0;
#define s_145905070_0 class_146657060
struct class_146657060;
struct s_1459050d0_0;
struct s_145905150_0;
struct s_145905210_0;
#define s_145905210_1 class_146657060
struct class_146657060;

extern const uint8_t g_1463cb668[];
extern const uint8_t g_1463cb678[];

void sub_145904fd0(struct s_145904fd0_0 *a1, struct s_145904fd0_1 *a2);
void sub_145905070(struct s_145905070_0 *a1, struct s_1404b2810_1 *a2, uint8_t a3);
void sub_1459050d0(struct s_1459050d0_0 *a1);
void *sub_145905150(struct s_145905150_0 *a1, uint32_t a2);
struct class_146187b70 *sub_1459051f0(struct class_146187b70 *a1, struct class_146187b70 *a2, uint32_t a3);
void sub_145905210(struct s_145905210_0 *a1, struct s_145905210_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14503ced0_0 s_140180f00_0
#define s_14503d480_1 s_140180f00_0
#define s_14503ced0_35 s_141cc5230_0
#define s_14503ced0_36 s_140007210_32

struct s_14503cde0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503cde0_32) == 44, "");
struct s_14503cde0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503cde0_33) == 56, "");
struct s_14503ced0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503ced0_32) == 80, "");
struct s_14503ced0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503ced0_33) == 24, "");
struct s_14503ced0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503ced0_34) == 48, "");
struct s_14503d480_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d480_32) == 16, "");
#define s_14503ced0_2 class_146630f80

struct class_146630f80;
struct s_140180f00_0;
#define s_14503ced0_2 class_146630f80
struct class_146630f80;
struct s_140180f00_0;

extern const uint8_t g_146632f30[];

int8_t sub_14503cde0(void *a1, struct s_14503ced0_2 *a2, uint64_t a3);
int32_t sub_14503ced0(struct s_14503ced0_0 *a1, void *a2, struct s_14503ced0_2 *a3, uint64_t a4);
void class_146630f80__vf1(struct class_146630f80 *self, struct s_14503d480_1 *a2);

#ifdef __cplusplus
}
#endif

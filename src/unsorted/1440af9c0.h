#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440afa30_32 s_1440af9c0_0

struct s_1440af9c0_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[128];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[80];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[32];
    uint8_t f0x164_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440af9c0_0) == 357, "");
struct s_1440afa30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440afa30_0) == 24, "");
struct s_1440afad0_32 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440afad0_32) == 72, "");
#define s_1440af9e0_1 class_1462f97e0

struct s_1440af9c0_0;
#define s_1440af9e0_1 class_1462f97e0
struct class_1462f97e0;
struct s_1440afa30_0;
#define s_145a8abe0_0 class_1462f97e0
struct class_1462f97e0;

int8_t sub_1440af9c0(struct s_1440af9c0_0 *a1);
void sub_1440af9e0(uint64_t a1, struct s_1440af9e0_1 *a2);
void sub_1440afa10(uint64_t a1, struct s_145a8abe0_0 *a2);
int8_t sub_1440afa30(struct s_1440afa30_0 *a1);
float sub_1440afad0(uint64_t a1);
float sub_1440afb10(uint64_t a1);

#ifdef __cplusplus
}
#endif

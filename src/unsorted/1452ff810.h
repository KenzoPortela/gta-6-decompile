#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ff810_33 s_140466240_0
#define s_1452ff910_32 s_140014c20_0

#define FD_SLOTS_class_146551260 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146551260_vtbl { FD_SLOTS_class_146551260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146551260_vtbl) == 32, "");
#define FD_FIELDS_class_146551260 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32;
struct class_146551260 { union { struct class_146551260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146551260 
#ifdef __cplusplus
struct class_146551260 * ctor(struct s_140001830_35 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146551260) == 44, "");
struct s_1452ff810_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ff810_32) == 24, "");
struct s_1452ff910_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ff910_0) == 40, "");
struct s_1452ff910_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ff910_1) == 44, "");

struct s_1452ff910_0;
struct s_1452ff910_1;

uint64_t sub_1452ff810(void *a1);
uint64_t sub_1452ff910(struct s_1452ff910_0 *a1, struct s_1452ff910_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

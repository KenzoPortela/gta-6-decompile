#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc3dc0_32 s_140001550_32
#define s_141dc3dc0_33 s_1408cf5d0_34
#define s_141dc3dc0_35 s_140003a10_33
#define s_141dc3dc0_37 s_140003a10_33

#define FD_SLOTS_class_14658fcd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14658fcd0_vtbl { FD_SLOTS_class_14658fcd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658fcd0_vtbl) == 24, "");
#define FD_FIELDS_class_14658fcd0 \
    union { uint64_t f0x8_64; struct class_146568df0 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_14658fcd0 { union { struct class_14658fcd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658fcd0 
#ifdef __cplusplus
struct class_14658fcd0 * deleting_dtor(uint32_t a2); void vf1(struct class_146568df0 *a2); void vf2(struct s_145b13190_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658fcd0) == 56, "");
struct s_141dc3dc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[40];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc3dc0_0) == 224, "");
#define s_141dc3dc0_34 class_146568df0
#define s_141dc3dc0_36 class_146568df0

struct s_141dc3dc0_0;

extern const uint8_t g_14658fcd0[];

void sub_141dc3dc0(struct s_141dc3dc0_0 *a1);

#ifdef __cplusplus
}
#endif

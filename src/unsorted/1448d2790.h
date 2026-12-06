#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d27d0_32 s_140001550_32
#define s_1448d27d0_33 s_140003a10_33
#define s_1448d27d0_34 s_140003fc0_33
#define s_1448d27d0_35 s_140003a10_33

#define FD_SLOTS_class_14668da90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668da90_vtbl { FD_SLOTS_class_14668da90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668da90_vtbl) == 32, "");
#define FD_FIELDS_class_14668da90 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint64_t f0x3c_64; \
    uint32_t f0x44_32;
struct class_14668da90 { union { struct class_14668da90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668da90 
#ifdef __cplusplus
struct class_14668da90 * ctor(); struct class_14668da90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668da90) == 72, "");

struct class_14668da90;

extern const uint8_t g_14668da90[];

struct class_14668da90 *sub_1448d2790(void);
void sub_1448d27c0(uint64_t a1, struct class_14668da90 *a2);

#ifdef __cplusplus
}
#endif

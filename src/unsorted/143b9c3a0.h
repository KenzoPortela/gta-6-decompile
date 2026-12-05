#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9c3a0_32 s_140001550_32
#define s_143b9c3a0_33 s_140003a10_33
#define s_143b9c3a0_34 s_140003fc0_33

#define FD_SLOTS_class_146534460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146534460_vtbl { FD_SLOTS_class_146534460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534460_vtbl) == 80, "");
#define FD_FIELDS_class_146534460 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146534460 { union { struct class_146534460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534460 
#ifdef __cplusplus
int32_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534460) == 24, "");

struct class_146534460;

extern const uint8_t g_146534460[];

void sub_143b9c3a0(uint64_t a1, struct class_146534460 *a2);

#ifdef __cplusplus
}
#endif

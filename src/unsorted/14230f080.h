#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14230f080_0 s_1423036c0_0
#define s_14230f0b0_1 s_140003fc0_36

#define FD_SLOTS_class_1461afb30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461afb30_vtbl { FD_SLOTS_class_1461afb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461afb30_vtbl) == 72, "");
#define FD_FIELDS_class_1461afb30 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_1461afb30 { union { struct class_1461afb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461afb30 
#ifdef __cplusplus
void vf8(struct s_140003fc0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461afb30) == 16, "");

struct class_1461afb30;
struct s_1423036c0_0;
struct s_140003fc0_36;

extern const uint8_t g_1461afb30[];

void sub_14230f080(struct s_14230f080_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463fe370 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463fe370_vtbl { FD_SLOTS_class_1463fe370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe370_vtbl) == 56, "");
#define FD_FIELDS_class_1463fe370 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463fe370 { union { struct class_1463fe370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe370 
#ifdef __cplusplus
int32_t vf4(struct s_1433b78f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe370) == 16, "");

struct class_1463fe370;

extern const uint8_t g_1463fe370[];

void sub_1433b78b0(uint64_t a1, struct class_1463fe370 *a2);

#ifdef __cplusplus
}
#endif

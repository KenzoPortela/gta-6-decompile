#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d2bf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463d2bf0_vtbl { FD_SLOTS_class_1463d2bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2bf0_vtbl) == 72, "");
#define FD_FIELDS_class_1463d2bf0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1463d2bf0 { union { struct class_1463d2bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2bf0 
#ifdef __cplusplus
int8_t vf7(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2bf0) == 16, "");

struct class_1463d2bf0;

extern const uint8_t g_1463d2bf0[];

struct class_1463d2bf0 *sub_14316f320(void);
void sub_14316f350(uint64_t a1, struct class_1463d2bf0 *a2);

#ifdef __cplusplus
}
#endif

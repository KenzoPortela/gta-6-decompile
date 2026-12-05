#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1ce80_33 s_1400065c0_32
#define s_141a1d020_1 s_1400065c0_32

#define FD_SLOTS_class_14669b968 \
    fn_t vf0; \
    fn_t vf1;
struct class_14669b968_vtbl { FD_SLOTS_class_14669b968 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669b968_vtbl) == 16, "");
#define FD_FIELDS_class_14669b968 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_14669b968 { union { struct class_14669b968_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669b968 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669b968) == 64, "");
struct s_141a1ce80_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1ce80_32) == 84, "");

struct s_1400065c0_32;

void sub_141a1ce80(void *a1);
void sub_141a1cf60(void *a1, struct s_141a1d020_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
void sub_141a1d020(void *a1, struct s_141a1d020_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

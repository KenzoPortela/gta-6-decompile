#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659da90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659da90_vtbl { FD_SLOTS_class_14659da90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659da90_vtbl) == 32, "");
#define FD_FIELDS_class_14659da90 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14659da90 { union { struct class_14659da90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659da90 
#ifdef __cplusplus
struct class_14659da90 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659da90) == 24, "");
#define s_14404bc60_32 class_146628a10
#define s_14404bd50_32 class_146628a10

struct class_14659da90;

extern const uint8_t g_14659da90[];

uint64_t class_14659d5f0__vf7(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d820 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d820_vtbl { FD_SLOTS_class_14659d820 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d820_vtbl) == 32, "");
#define FD_FIELDS_class_14659d820 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14659d820 { union { struct class_14659d820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d820 
#ifdef __cplusplus
struct class_14659d820 * vf0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d820) == 24, "");
#define s_1420560b0_32 class_146628a10
#define s_1420561a0_32 class_146628a10

struct class_14659d820;

extern const uint8_t g_14659d820[];
extern uint64_t g_14999ada8;

void *sub_1420560b0(void *a1);

#ifdef __cplusplus
}
#endif

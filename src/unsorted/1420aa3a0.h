#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659dad0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659dad0_vtbl { FD_SLOTS_class_14659dad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659dad0_vtbl) == 32, "");
#define FD_FIELDS_class_14659dad0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14659dad0 { union { struct class_14659dad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659dad0 
#ifdef __cplusplus
struct class_14659dad0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659dad0) == 24, "");
#define s_1420aa3a0_32 class_146628a10
#define s_1420aa490_32 class_146628a10

struct class_14659dad0;

extern const uint8_t g_14659dad0[];
extern uint64_t g_14999eba8;

uint64_t class_14659d5f0__vf11(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

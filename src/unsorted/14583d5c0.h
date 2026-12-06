#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d8c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d8c0_vtbl { FD_SLOTS_class_14659d8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d8c0_vtbl) == 32, "");
#define FD_FIELDS_class_14659d8c0 \
    uint64_t f0x8_64;
struct class_14659d8c0 { union { struct class_14659d8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d8c0 
#ifdef __cplusplus
struct class_14659d8c0 * vf0(uint32_t a2); uint64_t vf3(struct s_1400095e0_35 *a2, struct s_1401506a0_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d8c0) == 16, "");

extern const uint8_t g_14659d8c0[];

uint64_t class_14659d3a0__vf5(uint64_t a1, void *a2);
uint64_t sub_14583d5f0(void *a1);

#ifdef __cplusplus
}
#endif

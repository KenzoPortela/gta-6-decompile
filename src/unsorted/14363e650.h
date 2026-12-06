#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647ea50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14647ea50_vtbl { FD_SLOTS_class_14647ea50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ea50_vtbl) == 32, "");
#define FD_FIELDS_class_14647ea50 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14647ea50 { union { struct class_14647ea50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ea50 
#ifdef __cplusplus
struct class_14647ea50 * deleting_dtor(uint32_t a2); void dtor(); void vf2(uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ea50) == 24, "");

struct class_14647ea50;
struct class_14659e650;

extern const uint8_t g_14647ea50[];
extern uint64_t g_146b70098;

struct class_14647ea50 *sub_14363e650(void);
void sub_14363e680(uint64_t a1, struct class_14647ea50 *a2);
uint64_t sub_14363e6d0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
struct class_14659e650 *class_14647ea50__vf3(void);

#ifdef __cplusplus
}
#endif

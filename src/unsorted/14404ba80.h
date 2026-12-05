#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659da50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659da50_vtbl { FD_SLOTS_class_14659da50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659da50_vtbl) == 32, "");
#define FD_FIELDS_class_14659da50
struct class_14659da50 { union { struct class_14659da50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659da50 
#ifdef __cplusplus
struct class_14659da50 * vf0(uint32_t a2); uint128_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659da50) == 8, "");
#define s_14404ba80_32 class_146628a10
#define s_14404bb70_32 class_146628a10

struct class_14659da50;

extern const uint8_t g_14659da50[];
extern uint32_t g_14999e97c;

uint64_t class_14659d580__vf7(uint64_t a1, void *a2);
int32_t class_14659da50__vf1(void);

#ifdef __cplusplus
}
#endif

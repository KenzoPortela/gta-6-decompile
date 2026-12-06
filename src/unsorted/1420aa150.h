#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659da70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659da70_vtbl { FD_SLOTS_class_14659da70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659da70_vtbl) == 32, "");
#define FD_FIELDS_class_14659da70 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14659da70 { union { struct class_14659da70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659da70 
#ifdef __cplusplus
struct class_14659da70 * vf0(uint32_t a2); uint64_t vf3(struct s_14000c2f0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659da70) == 32, "");
#define s_1420aa150_32 class_146628a10
#define s_1420aa250_32 class_146628a10

struct class_14659da70;

extern const uint8_t g_14659da70[];
extern uint64_t g_14999ea68;

uint64_t class_14659d5f0__vf5(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

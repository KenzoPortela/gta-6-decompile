#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14659d460_vtbl { FD_SLOTS_class_14659d460 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d460_vtbl) == 48, "");
#define FD_FIELDS_class_14659d460 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14659d460 { union { struct class_14659d460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d460 
#ifdef __cplusplus
int8_t vf3(struct s_141426670_1 *a2, struct s_1401a8fa0_46 *a3); struct class_14659d460 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d460) == 24, "");
#define s_1413e08e0_32 class_146628a10
#define s_1413e09c0_32 class_146628a10

struct class_14659d460;

extern uint64_t g_14999e500;


#ifdef __cplusplus
}
#endif

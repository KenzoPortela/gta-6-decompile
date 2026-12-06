#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14376ac30_0 s_14043a9c0_0

#define FD_SLOTS_class_146505040 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146505040_vtbl { FD_SLOTS_class_146505040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146505040_vtbl) == 32, "");
#define FD_FIELDS_class_146505040 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146505040 { union { struct class_146505040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146505040 
#ifdef __cplusplus
struct class_146505040 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146505040) == 24, "");
#define s_14376ac30_32 class_146628a10
#define s_14376acd0_32 class_146628a10

struct class_146505040;
struct s_14043a9c0_0;

extern const uint8_t g_146505040[];
extern uint64_t g_14999eaa8;

void *sub_14376ac30(struct s_14376ac30_0 *a1);

#ifdef __cplusplus
}
#endif

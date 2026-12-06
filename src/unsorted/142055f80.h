#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465046a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465046a0_vtbl { FD_SLOTS_class_1465046a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465046a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465046a0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1465046a0 { union { struct class_1465046a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465046a0 
#ifdef __cplusplus
struct class_1465046a0 * vf0(uint32_t a2); uint64_t vf3(struct s_1420a90f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465046a0) == 32, "");
#define s_142055f80_32 class_146628a10

struct class_1465046a0;

extern const uint8_t g_1465046a0[];
extern uint64_t g_14999ad28;


#ifdef __cplusplus
}
#endif

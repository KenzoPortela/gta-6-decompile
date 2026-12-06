#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14376aa50_0 s_14043a9c0_0

#define FD_SLOTS_class_1465050a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465050a0_vtbl { FD_SLOTS_class_1465050a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465050a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465050a0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1465050a0 { union { struct class_1465050a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465050a0 
#ifdef __cplusplus
struct class_1465050a0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465050a0) == 24, "");
#define s_14376aa50_32 class_146628a10
#define s_14376aaf0_32 class_146628a10

struct class_1465050a0;
struct s_14043a9c0_0;

extern const uint8_t g_1465050a0[];
extern uint64_t g_14999eb28;

void *sub_14376aa50(struct s_14376aa50_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465164e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465164e0_vtbl { FD_SLOTS_class_1465164e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465164e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465164e0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32;
struct class_1465164e0 { union { struct class_1465164e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465164e0 
#ifdef __cplusplus
uint64_t vf2(uint64_t a2, struct s_14005ab20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465164e0) == 20, "");

struct class_1465164e0;
struct s_14005ab20_0;


#ifdef __cplusplus
}
#endif

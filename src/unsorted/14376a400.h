#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d9e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d9e0_vtbl { FD_SLOTS_class_14659d9e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d9e0_vtbl) == 32, "");
#define FD_FIELDS_class_14659d9e0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;
struct class_14659d9e0 { union { struct class_14659d9e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d9e0 
#ifdef __cplusplus
struct class_14659d9e0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d9e0) == 40, "");
#define s_14376a400_32 class_146628a10

struct class_14659d9e0;


#ifdef __cplusplus
}
#endif

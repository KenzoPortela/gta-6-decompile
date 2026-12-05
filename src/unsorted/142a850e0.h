#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cbe70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461cbe70_vtbl { FD_SLOTS_class_1461cbe70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbe70_vtbl) == 48, "");
#define FD_FIELDS_class_1461cbe70 \
    uint64_t f0x8_64;
struct class_1461cbe70 { union { struct class_1461cbe70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbe70 
#ifdef __cplusplus
uint64_t vf5(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbe70) == 16, "");

struct class_1461cbe70;

void *sub_142a85120(void *a1);

#ifdef __cplusplus
}
#endif

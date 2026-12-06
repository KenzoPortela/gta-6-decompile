#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cbfa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cbfa0_vtbl { FD_SLOTS_class_1461cbfa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbfa0_vtbl) == 32, "");
#define FD_FIELDS_class_1461cbfa0
struct class_1461cbfa0 { union { struct class_1461cbfa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbfa0 
#ifdef __cplusplus
int32_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbfa0) == 8, "");

struct class_1461cbfa0;

extern const uint8_t g_1461cbfa0[];

struct class_1461cbfa0 *sub_14238e760(void);
void sub_14238e790(uint64_t a1, struct class_1461cbfa0 *a2);

#ifdef __cplusplus
}
#endif

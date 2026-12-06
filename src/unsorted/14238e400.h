#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cc060_vtbl { FD_SLOTS_class_1461cc060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc060_vtbl) == 32, "");
#define FD_FIELDS_class_1461cc060
struct class_1461cc060 { union { struct class_1461cc060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc060 
#ifdef __cplusplus
uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc060) == 8, "");

struct class_1461cc060;

extern const uint8_t g_1461cc060[];

struct class_1461cc060 *sub_14238e400(void);
void sub_14238e430(uint64_t a1, struct class_1461cc060 *a2);

#ifdef __cplusplus
}
#endif

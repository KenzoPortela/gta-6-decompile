#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc000 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cc000_vtbl { FD_SLOTS_class_1461cc000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc000_vtbl) == 32, "");
#define FD_FIELDS_class_1461cc000
struct class_1461cc000 { union { struct class_1461cc000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc000) == 8, "");

struct class_1461cc000;

extern const uint8_t g_1461cc000[];

struct class_1461cc000 *sub_14238e620(void);
void sub_14238e650(uint64_t a1, struct class_1461cc000 *a2);

#ifdef __cplusplus
}
#endif

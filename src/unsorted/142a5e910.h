#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a5e960_1 s_1400ff5d0_33

#define FD_SLOTS_class_146315fb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146315fb0_vtbl { FD_SLOTS_class_146315fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315fb0_vtbl) == 72, "");
#define FD_FIELDS_class_146315fb0 \
    uint32_t f0x8_32;
struct class_146315fb0 { union { struct class_146315fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315fb0 
#ifdef __cplusplus
int32_t vf8(struct s_1400ff5d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315fb0) == 12, "");

struct class_146315fb0;
struct s_1400ff5d0_33;

int8_t class_146315fb0__vf0(uint64_t a1, void *a2);
void *class_146315fb0__vf1(uint64_t a1, void *a2);
void sub_142a5e970(void *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418344a0_32 s_1400beae0_2
#define s_1418344a0_33 s_1400beae0_2
#define s_1418344a0_34 s_1400beae0_2

#define FD_SLOTS_class_1461a4830 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1461a4830_vtbl { FD_SLOTS_class_1461a4830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4830_vtbl) == 40, "");
#define FD_FIELDS_class_1461a4830 \
    uint32_t f0x8_32;
struct class_1461a4830 { union { struct class_1461a4830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a4830 
#ifdef __cplusplus
struct class_1461a4830 * vf0(uint32_t a2); void vf4(struct class_1461a4830 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4830) == 12, "");

struct class_1461a4830;

extern const uint8_t g_1461a4830[];
extern uint8_t g_1474f86b0[];
extern uint64_t g_1474f86b8;
extern uint32_t g_1474f86cc;
extern uint64_t g_1474f8708;
extern uint8_t g_1474f871c;
extern uint32_t g_1474f8b60;

void *sub_1418343e0(void);
struct class_1461a4830 *class_1461a4830__ctor(struct class_1461a4830 *self);
void *sub_141834470(void *a1);
void sub_1418344a0(void);

#ifdef __cplusplus
}
#endif

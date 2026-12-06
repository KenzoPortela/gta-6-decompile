#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463157b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463157b0_vtbl { FD_SLOTS_class_1463157b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463157b0_vtbl) == 24, "");
#define FD_SLOTS_class_1463157d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463157d0_vtbl { FD_SLOTS_class_1463157d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463157d0_vtbl) == 40, "");
#define FD_FIELDS_class_1463157b0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1463157b0 { union { struct class_1463157b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463157b0 
#ifdef __cplusplus
struct class_1463157b0 * deleting_dtor(uint32_t a2); struct class_1463157b0 * deleting_dtor_2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463157b0) == 24, "");
#define FD_FIELDS_class_1463157d0 \
    uint64_t f0x8_64;
struct class_1463157d0 { union { struct class_1463157d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463157d0 
#ifdef __cplusplus
uint64_t vf4(void *a2); void * ctor(uint32_t a2); void * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463157d0) == 16, "");

struct class_1463157b0;
struct class_1463157d0;
struct class_14659e650;

extern const uint8_t g_1463157b0[];
extern const uint8_t g_1463157d0[];
extern uint64_t g_146972e20;
extern uint8_t g_1469781dc[];
extern uint8_t g_1469781e0[];
extern uint8_t g_1469781e4[];

uint64_t sub_142a45970(uint64_t a1, uint32_t a2);
uint64_t sub_142a45990(uint64_t a1, uint32_t a2);
struct class_1463157b0 *sub_142a459b0(void);
void sub_142a459f0(uint64_t a1, struct class_1463157b0 *a2);
struct class_14659e650 *class_1463157b0__vf2(void);
uint64_t sub_142a45b00(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

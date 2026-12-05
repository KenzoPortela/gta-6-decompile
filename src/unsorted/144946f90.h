#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144947080_32 s_140034e90_1

#define FD_SLOTS_class_146698220 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146698220_vtbl { FD_SLOTS_class_146698220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698220_vtbl) == 24, "");
#define FD_FIELDS_class_146698220 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146698220 { union { struct class_146698220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698220 
#ifdef __cplusplus
struct class_146698220 * ctor(uint8_t a2); struct class_146698220 * deleting_dtor(uint32_t a2); void * vf1(void *a2, uint64_t a3, uint32_t a4); void dtor(); void vf2(uint64_t a2, uint32_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698220) == 24, "");

struct class_14659e650;
struct class_146698220;
struct class_1466a2270;

extern const uint8_t g_146698220[];
extern uint64_t g_146db64c0;

struct class_14659e650 *class_1466a2270__vf3(void);

#ifdef __cplusplus
}
#endif

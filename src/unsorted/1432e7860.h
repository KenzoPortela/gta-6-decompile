#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463df150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463df150_vtbl { FD_SLOTS_class_1463df150 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df150_vtbl) == 72, "");
#define FD_FIELDS_class_1463df150 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1463df150 { union { struct class_1463df150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df150 
#ifdef __cplusplus
int32_t vf4(); struct class_1463df150 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df150) == 32, "");

struct class_1463df150;

extern const uint8_t g_1463df150[];

struct class_1463df150 *sub_1432e7860(void);
void sub_1432e7890(uint64_t a1, struct class_1463df150 *a2);

#ifdef __cplusplus
}
#endif

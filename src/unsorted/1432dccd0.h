#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e2090 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2090_vtbl { FD_SLOTS_class_1463e2090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2090_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2090 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12];
struct class_1463e2090 { union { struct class_1463e2090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2090 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e2090 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2090) == 24, "");

struct class_1463e2090;

extern const uint8_t g_1463e2090[];

struct class_1463e2090 *sub_1432dccd0(void);
void sub_1432dcd00(uint64_t a1, struct class_1463e2090 *a2);

#ifdef __cplusplus
}
#endif

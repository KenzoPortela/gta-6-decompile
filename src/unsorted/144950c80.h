#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1410 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1466a1410_vtbl { FD_SLOTS_class_1466a1410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1410_vtbl) == 64, "");
#define FD_FIELDS_class_1466a1410 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[8];
struct class_1466a1410 { union { struct class_1466a1410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1410 
#ifdef __cplusplus
struct class_1466a1410 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1410) == 24, "");

struct class_1466a1410;

extern const uint8_t g_1466a1410[];

struct class_1466a1410 *sub_144950c80(void);
void sub_144950cb0(uint64_t a1, struct class_1466a1410 *a2);

#ifdef __cplusplus
}
#endif

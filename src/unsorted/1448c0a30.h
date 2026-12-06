#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466920f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466920f0_vtbl { FD_SLOTS_class_1466920f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466920f0_vtbl) == 40, "");
#define FD_FIELDS_class_1466920f0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6];
struct class_1466920f0 { union { struct class_1466920f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466920f0 
#ifdef __cplusplus
struct class_1466920f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466920f0) == 16, "");

struct class_1466920f0;

extern const uint8_t g_1466920f0[];

struct class_1466920f0 *sub_1448c0a30(void);
void sub_1448c0a60(uint64_t a1, struct class_1466920f0 *a2);

#ifdef __cplusplus
}
#endif

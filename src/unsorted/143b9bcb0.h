#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465346b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465346b0_vtbl { FD_SLOTS_class_1465346b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465346b0_vtbl) == 56, "");
#define FD_FIELDS_class_1465346b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465346b0 { union { struct class_1465346b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465346b0 
#ifdef __cplusplus
float vf4(struct s_143b9bd20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465346b0) == 16, "");

struct class_1465346b0;

extern const uint8_t g_1465346b0[];

struct class_1465346b0 *sub_143b9bcb0(void);
void sub_143b9bce0(uint64_t a1, struct class_1465346b0 *a2);

#ifdef __cplusplus
}
#endif

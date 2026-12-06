#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d5440 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465d5440_vtbl { FD_SLOTS_class_1465d5440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5440_vtbl) == 56, "");
#define FD_FIELDS_class_1465d5440 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d5440 { union { struct class_1465d5440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5440) == 16, "");

struct class_1465d5440;

extern const uint8_t g_1465d5440[];

struct class_1465d5440 *sub_1442f7ca0(void);

#ifdef __cplusplus
}
#endif

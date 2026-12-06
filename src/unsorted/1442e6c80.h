#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cbf00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465cbf00_vtbl { FD_SLOTS_class_1465cbf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cbf00_vtbl) == 88, "");
#define FD_FIELDS_class_1465cbf00 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint16_t f0x10_16; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[5];
struct class_1465cbf00 { union { struct class_1465cbf00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cbf00 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2); struct class_1465cbf00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cbf00) == 24, "");

struct class_1465cbf00;

extern const uint8_t g_1465cbf00[];

struct class_1465cbf00 *sub_1442e6c80(void);
void sub_1442e6cb0(uint64_t a1, struct class_1465cbf00 *a2);

#ifdef __cplusplus
}
#endif

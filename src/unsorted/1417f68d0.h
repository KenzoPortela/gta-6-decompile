#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cda40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465cda40_vtbl { FD_SLOTS_class_1465cda40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cda40_vtbl) == 56, "");
#define FD_FIELDS_class_1465cda40 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint32_t f0xc_32; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_1465cda40 { union { struct class_1465cda40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cda40 
#ifdef __cplusplus
struct class_1465cda40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cda40) == 24, "");

struct class_1465cda40;

extern const uint8_t g_1465cda40[];

struct class_1465cda40 *sub_1417f68d0(void);

#ifdef __cplusplus
}
#endif

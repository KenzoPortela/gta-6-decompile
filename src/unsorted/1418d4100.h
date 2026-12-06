#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465cd960_vtbl { FD_SLOTS_class_1465cd960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd960_vtbl) == 40, "");
#define FD_SLOTS_class_1465cd990 FD_SLOTS_class_1465cd960
struct class_1465cd990_vtbl { FD_SLOTS_class_1465cd990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd990_vtbl) == 40, "");
#define FD_FIELDS_class_1465cd960 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465cd960 { union { struct class_1465cd960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd960 
#ifdef __cplusplus
struct class_1465cd960 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd960) == 16, "");
#define FD_FIELDS_class_1465cd990 FD_FIELDS_class_1465cd960 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[4]; \
    uint32_t f0x24_32;
struct class_1465cd990 { union { struct class_1465cd990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd990 
#ifdef __cplusplus
struct class_1465cd990 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd990) == 40, "");

struct class_1465cd990;

extern const uint8_t g_1465cd990[];

struct class_1465cd990 *sub_1418d4100(void);

#ifdef __cplusplus
}
#endif

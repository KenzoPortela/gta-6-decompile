#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671b350 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671b350_vtbl { FD_SLOTS_class_14671b350 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671b350_vtbl) == 16, "");
#define FD_SLOTS_class_1466944a8 FD_SLOTS_class_14671b350
struct class_1466944a8_vtbl { FD_SLOTS_class_1466944a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466944a8_vtbl) == 16, "");
#define FD_FIELDS_class_14671b350 \
    uint8_t _pad_0x8[31]; \
    uint64_t f0x27_64; \
    uint8_t _pad_0x2f[1]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_14671b350 { union { struct class_14671b350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671b350 
#ifdef __cplusplus
struct class_14671b350 * ctor(); struct class_14671b350 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671b350) == 56, "");
#define FD_FIELDS_class_1466944a8 FD_FIELDS_class_14671b350 \
    uint8_t _pad_0x38[48];
struct class_1466944a8 { union { struct class_1466944a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466944a8 
#ifdef __cplusplus
struct class_1466944a8 * ctor(); struct class_1466944a8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466944a8) == 104, "");

struct class_1466944a8;

extern const uint8_t g_1466944a8[];
extern const uint8_t g_14671b350[];

struct class_1466944a8 *sub_1448bd080(void);
void sub_1448bd0b0(uint64_t a1, struct class_1466944a8 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655f3f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655f3f0_vtbl { FD_SLOTS_class_14655f3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f3f0_vtbl) == 16, "");
#define FD_SLOTS_class_14655f518 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655f518_vtbl { FD_SLOTS_class_14655f518 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f518_vtbl) == 16, "");
#define FD_SLOTS_class_1465607e8 FD_SLOTS_class_14655f518
struct class_1465607e8_vtbl { FD_SLOTS_class_1465607e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465607e8_vtbl) == 16, "");
#define FD_FIELDS_class_14655f3f0 \
    uint8_t _pad_0x8[72]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[8];
struct class_14655f3f0 { union { struct class_14655f3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f3f0 
#ifdef __cplusplus
struct class_14655f3f0 * ctor(); struct class_14655f3f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f3f0) == 96, "");
#define FD_FIELDS_class_14655f518 \
    uint8_t _pad_0x8[72]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[16]; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;  \
    uint8_t _pad_0x78[8];
struct class_14655f518 { union { struct class_14655f518_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f518 
#ifdef __cplusplus
struct class_14655f518 * ctor(); struct class_14655f518 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f518) == 128, "");
#define FD_FIELDS_class_1465607e8 FD_FIELDS_class_14655f518 \
    uint8_t _pad_0x80[96];
struct class_1465607e8 { union { struct class_1465607e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465607e8 
#ifdef __cplusplus
struct class_1465607e8 * ctor(); struct class_1465607e8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465607e8) == 224, "");

struct class_1465607e8;

extern const uint8_t g_1465607e8[];

struct class_1465607e8 *sub_1414eae40(void);

#ifdef __cplusplus
}
#endif

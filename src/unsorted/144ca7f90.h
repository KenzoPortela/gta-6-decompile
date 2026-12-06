#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cc48 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671cc48_vtbl { FD_SLOTS_class_14671cc48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc48_vtbl) == 16, "");
#define FD_SLOTS_class_14671ccf8 FD_SLOTS_class_14671cc48
struct class_14671ccf8_vtbl { FD_SLOTS_class_14671ccf8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ccf8_vtbl) == 16, "");
#define FD_FIELDS_class_14671cc48 \
    uint64_t f0x8_64;
struct class_14671cc48 { union { struct class_14671cc48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cc48 
#ifdef __cplusplus
struct class_14671cc48 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc48) == 16, "");
#define FD_FIELDS_class_14671ccf8 FD_FIELDS_class_14671cc48 \
    uint16_t f0x10_16; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[5];
struct class_14671ccf8 { union { struct class_14671ccf8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ccf8 
#ifdef __cplusplus
struct class_14671ccf8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ccf8) == 24, "");

struct class_14671ccf8;

extern const uint8_t g_14671ccf8[];

struct class_14671ccf8 *sub_144ca7f90(void);
void sub_144ca7fc0(uint64_t a1, struct class_14671ccf8 *a2);

#ifdef __cplusplus
}
#endif

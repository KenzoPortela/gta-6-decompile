#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146644060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146644060_vtbl { FD_SLOTS_class_146644060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146644060_vtbl) == 88, "");
#define FD_SLOTS_class_14664dbf0 FD_SLOTS_class_146644060
struct class_14664dbf0_vtbl { FD_SLOTS_class_14664dbf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664dbf0_vtbl) == 88, "");
#define FD_FIELDS_class_146644060 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
        }; \
    };
struct class_146644060 { union { struct class_146644060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146644060 
#ifdef __cplusplus
struct class_146644060 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146644060) == 26, "");
#define FD_FIELDS_class_14664dbf0 FD_FIELDS_class_146644060 \
    uint8_t _pad_0x1a[6];
struct class_14664dbf0 { union { struct class_14664dbf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664dbf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664dbf0) == 32, "");

struct class_14664dbf0;

extern const uint8_t g_14664dbf0[];

struct class_14664dbf0 *sub_14460a120(void);

#ifdef __cplusplus
}
#endif

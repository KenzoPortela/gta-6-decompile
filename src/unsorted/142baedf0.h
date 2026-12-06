#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633cee0 \
    fn_t vf0_deleting_dtor;
struct class_14633cee0_vtbl { FD_SLOTS_class_14633cee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633cee0_vtbl) == 8, "");
#define FD_SLOTS_class_14633ced0 FD_SLOTS_class_14633cee0 \
    fn_t vf1;
struct class_14633ced0_vtbl { FD_SLOTS_class_14633ced0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ced0_vtbl) == 16, "");
#define FD_FIELDS_class_14633cee0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14633cee0 { union { struct class_14633cee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633cee0 
#ifdef __cplusplus
struct class_14633cee0 * ctor(); struct class_14633cee0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633cee0) == 32, "");
#define FD_FIELDS_class_14633ced0 FD_FIELDS_class_14633cee0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[10]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_14633ced0 { union { struct class_14633ced0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ced0 
#ifdef __cplusplus
struct class_14633ced0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ced0) == 64, "");

struct class_14633ced0;

extern const uint8_t g_14633ced0[];

struct class_14633ced0 *sub_142baedf0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639ac80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14639ac80_vtbl { FD_SLOTS_class_14639ac80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ac80_vtbl) == 48, "");
#define FD_SLOTS_class_14639ace0 FD_SLOTS_class_14639ac80
struct class_14639ace0_vtbl { FD_SLOTS_class_14639ace0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ace0_vtbl) == 48, "");
#define FD_FIELDS_class_14639ac80 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14639ac80 { union { struct class_14639ac80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ac80 
#ifdef __cplusplus
int32_t vf1(uint32_t a2); int32_t vf2(); struct class_14639ac80 * ctor(); struct class_14639ac80 * ctor_2(struct class_14639abb0 *a2); struct class_14639ac80 * deleting_dtor(uint32_t a2); uint64_t vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ac80) == 24, "");
#define FD_FIELDS_class_14639ace0 FD_FIELDS_class_14639ac80 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_14639ace0 { union { struct class_14639ace0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ace0 
#ifdef __cplusplus
int8_t vf1(); struct class_14639ace0 * ctor(struct class_14639abd0 *a2); struct class_14639ace0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ace0) == 48, "");
#define s_142f1bc60_1 class_14639abd0

struct class_14639abd0;
struct class_14639ac80;
struct class_14639ace0;

extern const uint8_t g_14639abd0[];
extern const uint8_t g_14639ac80[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7b70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463d7b70_vtbl { FD_SLOTS_class_1463d7b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7b70_vtbl) == 32, "");
#define FD_FIELDS_class_1463d7b70 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_1463d7b70 { union { struct class_1463d7b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7b70 
#ifdef __cplusplus
struct class_1463d7b70 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7b70) == 24, "");

struct class_1463d7b70;

extern const uint8_t g_1463d7b70[];

struct class_1463d7b70 *sub_142003bf0(void);

#ifdef __cplusplus
}
#endif

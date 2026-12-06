#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639aae0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_14639aae0_vtbl { FD_SLOTS_class_14639aae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639aae0_vtbl) == 104, "");
#define FD_SLOTS_class_1463aa9b0 FD_SLOTS_class_14639aae0
struct class_1463aa9b0_vtbl { FD_SLOTS_class_1463aa9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa9b0_vtbl) == 104, "");
#define FD_FIELDS_class_14639aae0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[14]; \
            uint64_t f0x16_64; \
            uint8_t _pad_0x1e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[21]; \
            uint8_t f0x1d_8; \
        }; \
    };
struct class_14639aae0 { union { struct class_14639aae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639aae0 
#ifdef __cplusplus
int8_t vf10(); struct class_14639aae0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639aae0) == 32, "");
#define FD_FIELDS_class_1463aa9b0 FD_FIELDS_class_14639aae0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_1463aa9b0 { union { struct class_1463aa9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa9b0) == 48, "");

struct class_1463aa9b0;

extern const uint8_t g_1463aa9b0[];

struct class_1463aa9b0 *sub_1416a3af0(void);

#ifdef __cplusplus
}
#endif

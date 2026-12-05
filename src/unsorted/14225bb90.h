#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146315970 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146315970_vtbl { FD_SLOTS_class_146315970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315970_vtbl) == 80, "");
#define FD_FIELDS_class_146315970 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146315970 { union { struct class_146315970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315970 
#ifdef __cplusplus
int8_t vf9(void *a2); void vf8(struct s_14225bb90_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315970) == 32, "");
struct s_14225bb90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225bb90_1) == 32, "");

struct class_146315970;
struct s_14225bb90_1;

extern const uint8_t g_146624710[];


#ifdef __cplusplus
}
#endif

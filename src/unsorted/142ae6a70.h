#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463238c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463238c0_vtbl { FD_SLOTS_class_1463238c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463238c0_vtbl) == 48, "");
#define FD_SLOTS_class_146323950 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323950_vtbl { FD_SLOTS_class_146323950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323950_vtbl) == 48, "");
#define FD_FIELDS_class_1463238c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[5]; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1463238c0 { union { struct class_1463238c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463238c0 
#ifdef __cplusplus
struct class_1463238c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463238c0) == 24, "");
#define FD_FIELDS_class_146323950 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[20]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_146323950 { union { struct class_146323950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323950 
#ifdef __cplusplus
struct class_146323950 * ctor(); struct class_146323950 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323950) == 56, "");

struct class_146323950;

extern const uint8_t g_146323950[];

struct class_146323950 *sub_142ae6a70(void);
void sub_142ae6aa0(uint64_t a1, struct class_146323950 *a2);

#ifdef __cplusplus
}
#endif

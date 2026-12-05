#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14343acd0_32 s_1400016d0_33
#define s_14343ad10_32 s_1400016d0_33
#define s_14343ad10_33 s_1403c9470_0

#define FD_SLOTS_class_14640a8f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14640a8f0_vtbl { FD_SLOTS_class_14640a8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640a8f0_vtbl) == 16, "");
#define FD_FIELDS_class_14640a8f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_14640a8f0 { union { struct class_14640a8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640a8f0 
#ifdef __cplusplus
struct class_14640a8f0 * deleting_dtor(uint32_t a2); uint64_t sub_14343acd0(); uint64_t sub_14343ad10(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640a8f0) == 56, "");
#define s_14343acd0_0 class_146403628
#define s_14343ad10_0 class_146403628

struct class_14640a8f0;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340380 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340380_vtbl { FD_SLOTS_class_146340380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340380_vtbl) == 40, "");
#define FD_FIELDS_class_146340380 \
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
struct class_146340380 { union { struct class_146340380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340380 
#ifdef __cplusplus
struct class_146340380 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_140490ae0_38 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340380) == 24, "");

struct class_146340380;

extern const uint8_t g_146340380[];

struct class_146340380 *sub_141fccaf0(void);

#ifdef __cplusplus
}
#endif

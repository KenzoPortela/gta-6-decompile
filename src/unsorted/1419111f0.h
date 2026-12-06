#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141911350_0 s_14001b020_1

#define FD_SLOTS_class_1463b9670 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463b9670_vtbl { FD_SLOTS_class_1463b9670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b9670_vtbl) == 32, "");
#define FD_FIELDS_class_1463b9670 \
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
struct class_1463b9670 { union { struct class_1463b9670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b9670 
#ifdef __cplusplus
struct class_1463b9670 * ctor(); struct class_1463b9670 * deleting_dtor(uint32_t a2); struct class_1463b9670 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b9670) == 24, "");

struct class_1463b72c0;
struct s_14001b020_1;

extern const v256_t g_14616a760;
extern uint64_t g_1471be5b0;

void *sub_141911340(void *a1);
struct s_141911350_0 *sub_141911350(struct s_141911350_0 *a1);
void *sub_141911370(void *a1);
void sub_141911380(void);

#ifdef __cplusplus
}
#endif

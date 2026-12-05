#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196a590_1 s_140040120_33
#define s_14196a5f0_1 s_140040120_33

#define FD_SLOTS_class_146530c88 \
    fn_t vf0_deleting_dtor;
struct class_146530c88_vtbl { FD_SLOTS_class_146530c88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530c88_vtbl) == 8, "");
#define FD_FIELDS_class_146530c88 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[14]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_146530c88 { union { struct class_146530c88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530c88 
#ifdef __cplusplus
struct class_146530c88 * ctor(); struct class_146530c88 * deleting_dtor(uint32_t a2); void sub_14196a550(struct class_146530c90 *a2); void sub_141e32920(); void sub_143b98cf0(void *a2, uint64_t a3); void sub_143bb6c60(void *a2, uint64_t a3); void sub_145ad51f0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530c88) == 64, "");

struct class_146530c88;
struct class_146530c90;
struct s_140040120_33;
struct s_140040120_33;

extern const uint8_t g_146530c90[];
extern uint64_t g_14929bbc0;


#ifdef __cplusplus
}
#endif

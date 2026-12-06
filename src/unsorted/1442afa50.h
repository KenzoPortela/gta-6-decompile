#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442afa50_32 s_140001550_32
#define s_1442afa50_33 s_140003a10_33
#define s_1442afa50_34 s_140003fc0_33
#define s_1442afad0_32 s_140001550_32
#define s_1442afad0_33 s_140003a10_33
#define s_1442afad0_34 s_140003fc0_33

#define FD_SLOTS_class_1465d9270 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d9270_vtbl { FD_SLOTS_class_1465d9270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9270_vtbl) == 72, "");
#define FD_FIELDS_class_1465d9270 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_1465d9270 { union { struct class_1465d9270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d9270 
#ifdef __cplusplus
struct class_1465d9270 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1442afb90_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9270) == 40, "");

struct class_1465d9270;

extern const uint8_t g_1465d9270[];

struct class_1465d9270 *sub_1442afa50(void);
void sub_1442afad0(uint64_t a1, struct class_1465d9270 *a2);

#ifdef __cplusplus
}
#endif

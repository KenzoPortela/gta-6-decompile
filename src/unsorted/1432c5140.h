#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432c5180_32 s_140001550_32
#define s_1432c5180_33 s_140003a10_33
#define s_1432c5180_34 s_140003fc0_33
#define s_1432c5180_35 s_140003a10_33
#define s_1432c5240_32 s_140ed14d0_32
#define s_1432c5240_33 s_140049890_34

#define FD_SLOTS_class_1463e9250 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463e9250_vtbl { FD_SLOTS_class_1463e9250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9250_vtbl) == 32, "");
#define FD_SLOTS_class_1463ea060 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463ea060_vtbl { FD_SLOTS_class_1463ea060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea060_vtbl) == 24, "");
#define FD_FIELDS_class_1463e9250 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint32_t f0x21_32; \
            uint8_t _pad_0x25[3]; \
            uint64_t f0x28_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint8_t f0x24_8; \
        }; \
    };
struct class_1463e9250 { union { struct class_1463e9250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9250 
#ifdef __cplusplus
struct class_1463e9250 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9250) == 48, "");
#define FD_FIELDS_class_1463ea060 \
    uint8_t _pad_0x8[64]; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32;
struct class_1463ea060 { union { struct class_1463ea060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea060 
#ifdef __cplusplus
struct class_1463ea060 * ctor(); struct class_1463ea060 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea060) == 80, "");
struct s_1432c54c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c54c0_0) == 16, "");
struct s_1432c5520_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c5520_0) == 32, "");

struct class_1463e3ce0;
struct class_1463e9250;
struct class_1463ea060;
struct class_14659e650;
struct s_1432c54c0_0;
struct s_1432c5520_0;

extern const uint8_t g_1463e9250[];
extern const uint8_t g_1463ea060[];
extern uint64_t g_146afb7a0;

struct class_1463ea060 *sub_1432c5140(void);
void sub_1432c5170(uint64_t a1, struct class_1463ea060 *a2);
struct class_14659e650 *class_1463e3ce0__vf8(void);
void sub_1432c5240(uint32_t a1);
int8_t class_1463e6210__vf1(uint64_t a1, uint32_t a2);
void *class_1463e6210__vf2(uint64_t a1, void *a2);
void sub_1432c54c0(struct s_1432c54c0_0 *a1);
void sub_1432c5520(struct s_1432c5520_0 *a1);

#ifdef __cplusplus
}
#endif

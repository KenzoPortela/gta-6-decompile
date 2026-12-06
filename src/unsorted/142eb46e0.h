#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463974a0 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1463974a0_vtbl { FD_SLOTS_class_1463974a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463974a0_vtbl) == 120, "");
#define FD_SLOTS_class_146397640 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_146397640_vtbl { FD_SLOTS_class_146397640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397640_vtbl) == 120, "");
#define FD_SLOTS_class_1463976c0 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1463976c0_vtbl { FD_SLOTS_class_1463976c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463976c0_vtbl) == 120, "");
#define FD_SLOTS_class_146397740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_146397740_vtbl { FD_SLOTS_class_146397740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397740_vtbl) == 120, "");
#define FD_SLOTS_class_1463977c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1463977c0_vtbl { FD_SLOTS_class_1463977c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463977c0_vtbl) == 120, "");
#define FD_FIELDS_class_1463974a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_1463974a0 { union { struct class_1463974a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463974a0 
#ifdef __cplusplus
void * vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463974a0) == 40, "");
#define FD_FIELDS_class_146397640 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_146397640 { union { struct class_146397640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397640 
#ifdef __cplusplus
int32_t vf13(uint64_t a2); void * vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397640) == 48, "");
#define FD_FIELDS_class_1463976c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_1463976c0 { union { struct class_1463976c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463976c0 
#ifdef __cplusplus
uint64_t vf13(uint64_t a2); uint64_t vf13(uint64_t a2, uint64_t x1); void * vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463976c0) == 48, "");
#define FD_FIELDS_class_146397740 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_146397740 { union { struct class_146397740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397740 
#ifdef __cplusplus
int32_t vf13(uint64_t a2); struct class_146397740 * deleting_dtor(uint32_t a2); void * vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397740) == 56, "");
#define FD_FIELDS_class_1463977c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[15]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_1463977c0 { union { struct class_1463977c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463977c0 
#ifdef __cplusplus
int32_t vf13(uint64_t a2); struct class_1463977c0 * deleting_dtor(uint32_t a2); void * vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463977c0) == 56, "");

struct class_146397640;
struct class_1463976c0;
struct class_146397740;
struct class_1463977c0;
struct class_14659e650;

extern const uint8_t g_146397640[];
extern const uint8_t g_1463976c0[];
extern const uint8_t g_146397740[];
extern const uint8_t g_1463977c0[];
extern uint64_t g_146a526c8;
extern uint64_t g_146a52750;
extern uint64_t g_146a527e8;
extern uint64_t g_146a52878;

struct class_1463977c0 *sub_142eb46e0(void);
void sub_142eb4730(uint64_t a1, struct class_1463977c0 *a2);
int8_t class_1463977c0__vf0(uint64_t a1, uint32_t a2);
void *class_1463977c0__vf1(uint64_t a1, void *a2);
void *sub_142eb47b0(uint64_t a1, void *a2);
struct class_14659e650 *class_1463977c0__vf8(void);
void *class_1466ceab0__vf1(uint64_t a1, void *a2);
void sub_142eb4930(void *a1);
int8_t class_1466ceab0__vf0(uint64_t a1, uint32_t a2);
struct class_146397740 *sub_142eb4970(void);
void sub_142eb49c0(uint64_t a1, struct class_146397740 *a2);
int8_t class_146397740__vf0(uint64_t a1, uint32_t a2);
void *class_146397740__vf1(uint64_t a1, void *a2);
void *sub_142eb4a40(uint64_t a1, void *a2);
struct class_14659e650 *class_146397740__vf8(void);
void *class_1463974a0__vf1(uint64_t a1, void *a2);
void sub_142eb4bc0(void *a1);
int8_t class_1463974a0__vf0(uint64_t a1, uint32_t a2);
struct class_1463976c0 *sub_142eb4c00(void);
void sub_142eb4c40(uint64_t a1, struct class_1463976c0 *a2);
int8_t class_1463976c0__vf0(uint64_t a1, uint32_t a2);
void *class_1463976c0__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1463976c0__vf8(void);
void sub_142eb4dc0(void *a1);
struct class_146397640 *sub_142eb4dd0(void);
void sub_142eb4e10(uint64_t a1, struct class_146397640 *a2);
int8_t class_146397640__vf0(uint64_t a1, uint32_t a2);
void *class_146397640__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_146397640__vf8(void);
void sub_142eb4f70(void *a1);

#ifdef __cplusplus
}
#endif

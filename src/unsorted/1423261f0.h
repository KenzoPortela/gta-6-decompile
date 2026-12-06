#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142326850_0 s_140032520_38
#define s_142326a40_0 s_1400ff730_0
#define s_14066a890_0 s_14050c330_0

#define FD_SLOTS_class_1461bf678 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bf678_vtbl { FD_SLOTS_class_1461bf678 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf678_vtbl) == 16, "");
#define FD_SLOTS_class_1461bf688 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bf688_vtbl { FD_SLOTS_class_1461bf688 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf688_vtbl) == 16, "");
#define FD_SLOTS_class_1461bf698 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bf698_vtbl { FD_SLOTS_class_1461bf698 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf698_vtbl) == 16, "");
#define FD_SLOTS_class_1461bf6a8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bf6a8_vtbl { FD_SLOTS_class_1461bf6a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf6a8_vtbl) == 16, "");
#define FD_SLOTS_class_1461bf6b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bf6b8_vtbl { FD_SLOTS_class_1461bf6b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf6b8_vtbl) == 16, "");
#define FD_FIELDS_class_1461bf678 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[40]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[2]; \
    uint16_t f0x5a_16;
struct class_1461bf678 { union { struct class_1461bf678_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf678 
#ifdef __cplusplus
struct class_1461baa60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf678) == 92, "");
#define FD_FIELDS_class_1461bf688 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[40]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[2]; \
    uint16_t f0x52_16;
struct class_1461bf688 { union { struct class_1461bf688_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf688 
#ifdef __cplusplus
struct class_1461baa60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf688) == 84, "");
#define FD_FIELDS_class_1461bf698 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[40]; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[2]; \
    uint16_t f0x4a_16;
struct class_1461bf698 { union { struct class_1461bf698_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf698 
#ifdef __cplusplus
struct class_1461baa60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf698) == 76, "");
#define FD_FIELDS_class_1461bf6a8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[40]; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[2]; \
    uint16_t f0x42_16;
struct class_1461bf6a8 { union { struct class_1461bf6a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf6a8 
#ifdef __cplusplus
struct class_1461baa60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf6a8) == 68, "");
#define FD_FIELDS_class_1461bf6b8 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[2]; \
    uint16_t f0x3a_16;
struct class_1461bf6b8 { union { struct class_1461bf6b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf6b8 
#ifdef __cplusplus
struct class_1461baa60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf6b8) == 60, "");

struct class_1461baa60;
struct class_1461bf5e0;
struct class_1461bf678;
struct class_1461bf688;
struct class_1461bf698;
struct class_1461bf6a8;
struct class_1461bf6b8;
struct class_1461bf6d0;
struct class_14659e650;
struct s_14050c330_0;
struct s_140032520_38;

extern const uint8_t g_1461baa60[];
extern const uint8_t g_1461baaf8[];
extern const uint8_t g_1461bab08[];
extern const uint8_t g_1461bab18[];
extern const uint8_t g_1461bab28[];
extern const uint8_t g_1461bab38[];
extern const uint8_t g_1461bf6d0[];
extern uint64_t g_1468699a0;
extern uint32_t g_1468699b0;
extern uint64_t g_146869af0;
extern uint32_t g_146869b40;

uint64_t sub_142326260(void *a1, uint32_t a2);
uint64_t sub_1423262a0(void *a1, uint32_t a2);
uint64_t sub_1423262b0(void *a1, uint32_t a2);
uint64_t sub_1423262c0(void *a1, uint32_t a2);
uint64_t sub_1423262d0(void *a1, uint32_t a2);
struct class_14659e650 *class_1461baa60__vf2(void);
int8_t class_1461baa60__vf3(uint64_t a1, void *a2);
void *class_1461baa60__vf4(uint64_t a1, void *a2);
void sub_142326350(void *a1);
struct class_14659e650 *class_1461bf5e0__vf2(void);
void sub_142326850(struct s_142326850_0 *a1);
int8_t class_1461bf770__vf3(uint64_t a1, void *a2);
void *class_1461bf770__vf4(uint64_t a1, void *a2);
void *sub_142326930(uint64_t a1, void *a2);
void sub_142326a40(struct class_1461baa60 *a1, float a2);
void sub_142326a70(uint64_t a1, uint8_t a2, struct s_14066a890_0 *a3, uint32_t a4);
void sub_142326ac0(void *a1);

#ifdef __cplusplus
}
#endif

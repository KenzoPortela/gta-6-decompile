#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633d6a0 \
    fn_t vf0_deleting_dtor;
struct class_14633d6a0_vtbl { FD_SLOTS_class_14633d6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d6a0_vtbl) == 8, "");
#define FD_SLOTS_class_14633d698 FD_SLOTS_class_14633d6a0
struct class_14633d698_vtbl { FD_SLOTS_class_14633d698 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d698_vtbl) == 8, "");
#define FD_SLOTS_class_146339298 FD_SLOTS_class_14633d698 \
    fn_t vf1;
struct class_146339298_vtbl { FD_SLOTS_class_146339298 } __attribute__((packed));
_Static_assert(sizeof(struct class_146339298_vtbl) == 16, "");
#define FD_FIELDS_class_14633d6a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[14]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14633d6a0 { union { struct class_14633d6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d6a0 
#ifdef __cplusplus
struct class_14633d6a0 * ctor(); struct class_14633d6a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d6a0) == 52, "");
#define FD_FIELDS_class_14633d698 FD_FIELDS_class_14633d6a0 \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32;
struct class_14633d698 { union { struct class_14633d698_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d698 
#ifdef __cplusplus
struct class_14633d698 * ctor(); struct class_14633d698 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d698) == 68, "");
#define FD_FIELDS_class_146339298 FD_FIELDS_class_14633d698 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x44[14]; \
            uint16_t f0x52_16; \
        }; \
    };
struct class_146339298 { union { struct class_146339298_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146339298 
#ifdef __cplusplus
struct class_146339298 * ctor(); struct class_146339298 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146339298) == 88, "");
struct s_142bb1e50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb1e50_0) == 16, "");
struct s_142bb1e50_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb1e50_32) == 64, "");
struct s_142bb1e50_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb1e50_33) == 24, "");
struct s_142bb1e50_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb1e50_34) == 24, "");
#define s_142bb1d20_0 class_146339298

struct class_146339298;
struct class_14633d698;
struct class_14633d6a0;
struct class_14659e650;
struct s_142bb1e50_0;

extern const uint8_t g_146339298[];
extern const uint8_t g_14633d698[];
extern const uint8_t g_14633d6a0[];
extern uint64_t g_1469be530;

struct class_146339298 *sub_142bb1c10(void);
void sub_142bb1c40(uint64_t a1, struct class_146339298 *a2);
struct class_14659e650 *class_146339298__vf1(void);
void sub_142bb1d20(struct class_146339298 *a1);
void sub_142bb1e50(struct s_142bb1e50_0 *a1);

#ifdef __cplusplus
}
#endif

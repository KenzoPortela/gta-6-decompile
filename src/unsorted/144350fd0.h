#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443510e0_0 s_140003fc0_0

#define FD_SLOTS_class_1465e8fc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465e8fc0_vtbl { FD_SLOTS_class_1465e8fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8fc0_vtbl) == 16, "");
#define FD_SLOTS_class_1465e5df0 FD_SLOTS_class_1465e8fc0
struct class_1465e5df0_vtbl { FD_SLOTS_class_1465e5df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5df0_vtbl) == 16, "");
#define FD_SLOTS_class_1465e5e00 FD_SLOTS_class_1465e8fc0
struct class_1465e5e00_vtbl { FD_SLOTS_class_1465e5e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5e00_vtbl) == 16, "");
#define FD_SLOTS_class_1465e5e10 FD_SLOTS_class_1465e8fc0
struct class_1465e5e10_vtbl { FD_SLOTS_class_1465e5e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5e10_vtbl) == 16, "");
#define FD_FIELDS_class_1465e8fc0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465e8fc0 { union { struct class_1465e8fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8fc0 
#ifdef __cplusplus
struct class_1465e8fc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8fc0) == 24, "");
#define FD_FIELDS_class_1465e5df0 FD_FIELDS_class_1465e8fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[16]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[20]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1465e5df0 { union { struct class_1465e5df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5df0 
#ifdef __cplusplus
struct class_1465e5df0 * ctor(); struct class_1465e5df0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5df0) == 72, "");
#define FD_FIELDS_class_1465e5e00 FD_FIELDS_class_1465e8fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[16]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[20]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1465e5e00 { union { struct class_1465e5e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5e00 
#ifdef __cplusplus
struct class_1465e5e00 * ctor(); struct class_1465e5e00 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5e00) == 72, "");
#define FD_FIELDS_class_1465e5e10 FD_FIELDS_class_1465e8fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[16]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[20]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1465e5e10 { union { struct class_1465e5e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5e10 
#ifdef __cplusplus
struct class_1465e5e10 * ctor(); struct class_1465e5e10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5e10) == 72, "");

struct class_14659e650;
struct class_1465e5df0;
struct class_1465e5e00;
struct class_1465e5e10;
struct class_1465e5e20;
struct class_1465e8fc0;
struct s_140003fc0_0;

extern const uint8_t g_1465e5df0[];
extern const uint8_t g_1465e5e00[];
extern const uint8_t g_1465e5e10[];
extern const uint8_t g_1465e5e20[];
extern const uint8_t g_1465e8fc0[];
extern uint64_t g_146ce11f8;
extern uint64_t g_146ce1568;

void sub_1443510e0(struct s_1443510e0_0 *a1);
struct class_14659e650 *class_1465e8fc0__vf1(void);
void sub_144351280(uint64_t a1, struct class_1465e5e10 *a2);
struct class_1465e5e00 *sub_1443513a0(void);
void sub_1443513d0(uint64_t a1, struct class_1465e5e00 *a2);
struct class_14659e650 *class_1465e5e00__vf1(void);
void sub_144351530(uint64_t a1, struct class_1465e5df0 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14237cf70_32 s_140054df0_0
#define s_14237cf70_33 s_140063cc0_0
#define s_14237d260_32 s_140063cc0_0
#define s_14237d260_33 s_140063cc0_0
#define s_14237d3b0_32 s_140063cc0_0
#define s_14237d4d0_32 s_140037f30_1
#define s_14237d4d0_33 s_140063cc0_0
#define s_14237d6e0_1 s_140037f30_1
#define s_14237d750_32 s_140037f30_1
#define s_14237d750_33 s_140063cc0_0
#define s_14237d980_32 s_140037f30_1
#define s_14237d980_33 s_140063cc0_0
#define s_144fd9d80_16 s_1401ebae0_34

#define FD_SLOTS_class_1461c9d50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461c9d50_vtbl { FD_SLOTS_class_1461c9d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9d50_vtbl) == 64, "");
#define FD_SLOTS_class_1461c9d90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461c9d90_vtbl { FD_SLOTS_class_1461c9d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9d90_vtbl) == 64, "");
#define FD_SLOTS_class_1461c9dd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461c9dd0_vtbl { FD_SLOTS_class_1461c9dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9dd0_vtbl) == 64, "");
#define FD_SLOTS_class_1461cd4e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall;
struct class_1461cd4e0_vtbl { FD_SLOTS_class_1461cd4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd4e0_vtbl) == 80, "");
#define FD_SLOTS_class_1461cd530 FD_SLOTS_class_1461cd4e0
struct class_1461cd530_vtbl { FD_SLOTS_class_1461cd530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd530_vtbl) == 80, "");
#define FD_SLOTS_class_1461cd580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461cd580_vtbl { FD_SLOTS_class_1461cd580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd580_vtbl) == 48, "");
#define FD_FIELDS_class_1461c9d50 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1461c9d50 { union { struct class_1461c9d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9d50 
#ifdef __cplusplus
int32_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9); struct class_1461c9d50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9d50) == 24, "");
#define FD_FIELDS_class_1461c9d90 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1461c9d90 { union { struct class_1461c9d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9d90 
#ifdef __cplusplus
int32_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9); struct class_1461c9d90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9d90) == 24, "");
#define FD_FIELDS_class_1461c9dd0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1461c9dd0 { union { struct class_1461c9dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9dd0 
#ifdef __cplusplus
int32_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9); struct class_1461c9dd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9dd0) == 24, "");
#define FD_FIELDS_class_1461cd4e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_1461cd4e0 { union { struct class_1461cd4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd4e0 
#ifdef __cplusplus
uint64_t vf3(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd4e0) == 40, "");
#define FD_FIELDS_class_1461cd530 FD_FIELDS_class_1461cd4e0
struct class_1461cd530 { union { struct class_1461cd530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd530) == 40, "");
#define FD_FIELDS_class_1461cd580 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461cd580 { union { struct class_1461cd580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd580 
#ifdef __cplusplus
int32_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd580) == 16, "");

struct class_1461c9d50;
struct class_1461c9d90;
struct class_1461c9dd0;
struct class_1461cd4e0;
struct class_1461cd530;
struct class_1461cd580;
struct class_1461cd5b0;
struct class_14659e650;
struct class_1467165d0;
struct s_14127ac00_0;
struct s_1401ebae0_34;

extern const uint8_t g_1461c9d50[];
extern const uint8_t g_1461c9d90[];
extern const uint8_t g_1461cd4e0[];
extern const uint8_t g_1461cd530[];
extern const uint8_t g_1461cd580[];
extern const uint8_t g_14674d2d0[];
extern uint64_t g_1468844f8;
extern uint64_t g_146884560;
extern uint64_t g_1468845c8;
extern uint64_t g_146884670;
extern uint64_t g_146884790;
extern uint32_t g_146c31604;
extern uint8_t g_14983d4d0[];
extern uint8_t g_14983d4f0[];
extern uint8_t g_14983d530[];

struct class_14659e650 *class_1461cd5b0__vf4(void);
struct class_14659e650 *sub_14237d230(void);
void sub_14237d240(uint64_t a1, struct class_1461cd580 *a2);
int8_t class_1461cd580__vf5(uint64_t a1, uint8_t a2);
int32_t sub_14237d3b0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5);
uint64_t sub_14237d430(uint64_t a1, void *a2);
void sub_14237d4c0(uint64_t a1, struct class_1461c9dd0 *a2);
struct class_1467165d0 *class_1461c9dd0__vf7(uint64_t a1, struct class_1467165d0 *a2);
struct class_1461c9d90 *sub_14237d6f0(void);
void sub_14237d720(uint64_t a1, struct class_1461c9d90 *a2);
struct class_14659e650 *class_1461c9d90__vf4(void);
struct class_1461c9d50 *sub_14237d920(void);
void sub_14237d950(uint64_t a1, struct class_1461c9d50 *a2);
struct class_14659e650 *class_1461c9d50__vf4(void);
struct class_14659e650 *class_1461cd530__vf4(void);
struct class_1461cd530 *sub_14237db60(void);
void sub_14237dba0(uint64_t a1, struct class_1461cd530 *a2);
struct s_144fd9d80_16 *sub_14237dbd0(uint64_t a1, struct class_1461cd4e0 *a2);
struct class_1461cd4e0 *sub_14237dc00(struct class_1461cd4e0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

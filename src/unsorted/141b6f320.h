#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6f580_0 s_140003340_34

#define FD_SLOTS_class_146547000 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146547000_vtbl { FD_SLOTS_class_146547000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146547000_vtbl) == 72, "");
#define FD_SLOTS_class_1465470a0 FD_SLOTS_class_146547000
struct class_1465470a0_vtbl { FD_SLOTS_class_1465470a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465470a0_vtbl) == 72, "");
#define FD_SLOTS_class_1465470f0 FD_SLOTS_class_146547000
struct class_1465470f0_vtbl { FD_SLOTS_class_1465470f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465470f0_vtbl) == 72, "");
#define FD_FIELDS_class_146547000 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146547000 { union { struct class_146547000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146547000 
#ifdef __cplusplus
struct class_146547000 * ctor(); uint64_t sub_141b6f3a0(); uint64_t sub_143dc7ec0(); uint64_t sub_143dc7f60(); uint64_t sub_143dc7fe0(); uint64_t sub_145870880(); void dtor(); void sub_145870890();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146547000) == 28, "");
#define FD_FIELDS_class_1465470a0 FD_FIELDS_class_146547000 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[17]; \
            uint64_t f0x2d_64; \
        }; \
    };
struct class_1465470a0 { union { struct class_1465470a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465470a0 
#ifdef __cplusplus
struct class_1465470a0 * ctor(); struct class_1465470a0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465470a0) == 53, "");
#define FD_FIELDS_class_1465470f0 FD_FIELDS_class_146547000 \
    uint8_t _pad_0x1c[6148]; \
    uint64_t f0x1820_64;
struct class_1465470f0 { union { struct class_1465470f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465470f0 
#ifdef __cplusplus
int8_t vf2(); struct class_1465470f0 * ctor(); struct class_1465470f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465470f0) == 6184, "");
struct s_141b6f450_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[6148];
    uint32_t f0x1820_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6f450_32) == 6180, "");
#define s_141b6f3a0_0 class_146547000

struct class_146547000;
struct s_140003340_34;

extern uint8_t g_146843008[];
extern uint8_t g_147134028[];
extern uint8_t g_147134034[];
extern uint8_t g_147134048[];
extern uint8_t g_147efff30[];
extern uint8_t g_147efff38[];
extern uint64_t g_147efff40;
extern uint8_t g_147efff88[];
extern uint8_t g_147efff98[];
extern uint32_t g_147f004b0;
extern uint64_t g_147f004f0;

void sub_141b6f320(void);
int8_t sub_141b6f400(uint32_t a1);
int8_t sub_141b6f430(uint32_t a1);
void sub_141b6f440(uint32_t a1);
__regs_t sub_141b6f450(void);
void sub_141b6f580(struct s_141b6f580_0 *a1);
__regs_t sub_141b6f590(void);
void sub_141b6f5d0(void *a1, uint64_t a2);
uint64_t sub_141b6f610(void);
__regs_t sub_141b6f670(void);
__regs_t sub_141b6f700(void);

#ifdef __cplusplus
}
#endif

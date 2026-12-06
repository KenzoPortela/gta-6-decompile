#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462eadb0 \
    fn_t vf0; \
    fn_t vf1_deleting_dtor;
struct class_1462eadb0_vtbl { FD_SLOTS_class_1462eadb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eadb0_vtbl) == 16, "");
#define FD_FIELDS_class_1462eadb0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[2]; \
    uint16_t f0x1a_16; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8]; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[2]; \
    uint16_t f0x52_16;
struct class_1462eadb0 { union { struct class_1462eadb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eadb0 
#ifdef __cplusplus
struct class_1462eadb0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eadb0) == 84, "");
struct s_14276eb00_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14276eb00_32) == 120, "");

extern uint64_t g_147894d00;
extern uint64_t g_147894d08;
extern uint64_t g_147894d10;
extern uint64_t g_147894d20;
extern uint64_t g_147894d28;
extern uint64_t g_147894d30;
extern uint64_t g_147894d40;
extern uint64_t g_147894d48;
extern uint64_t g_147894d50;
extern uint64_t g_147894d60;
extern uint64_t g_147894d68;
extern uint64_t g_147894d70;
extern uint16_t g_147894f02;
extern uint32_t g_1478956e4;
extern uint64_t g_1478956e8;
extern uint32_t g_147895744;
extern uint64_t g_147895748;
extern uint32_t g_1478957a4;
extern uint64_t g_1478957a8;
extern uint32_t g_147895804;
extern uint64_t g_147895808;
extern uint32_t g_147895864;
extern uint64_t g_147895868;
extern uint32_t g_147895924;
extern uint64_t g_147895928;
extern uint32_t g_147895984;
extern uint64_t g_147895988;
extern uint32_t g_1478959e4;
extern uint64_t g_1478959e8;
extern uint32_t g_147895a4c;
extern uint8_t g_147899718[];
extern uint8_t g_147899b18[];
extern uint8_t g_147899b20[];
extern uint8_t g_147899b25[];
extern uint8_t g_14789ab38[];
extern uint8_t g_14789b338[];
extern uint32_t g_1478a9784;
extern uint64_t g_1478a9788;
extern uint32_t g_1478a9894;
extern uint64_t g_1478a9898;
extern uint32_t g_1478a98a4;
extern uint64_t g_1478a98a8;
extern uint32_t g_1478a98b0;
extern uint32_t g_1478a98b4;
extern uint64_t g_1478a98b8;
extern uint64_t g_1478a9a18;
extern uint16_t g_1478aba6a;
extern uint16_t g_1492de902;

void sub_14276de20(void);
void sub_14276df60(void);
void sub_14276dfa0(void);
void sub_14276e0e0(void);
void sub_14276e120(void);
void sub_14276e160(void);
void sub_14276e3b0(void);
void sub_14276e3d0(void);
void sub_14276e3e0(void);
void sub_14276e400(void);
void sub_14276e410(void);
void sub_14276e480(void);
void sub_14276e4b0(void);
void sub_14276e500(void);
void sub_14276e550(void);
void sub_14276e5a0(void);
void sub_14276e5f0(void);
void sub_14276e640(void);
void sub_14276e690(void);
void sub_14276e6e0(void);
void sub_14276e730(void);
void sub_14276e780(void);
void sub_14276e7b0(void);
void sub_14276e7e0(void);
void sub_14276e8f0(void);
void sub_14276e920(void);
void sub_14276e9f0(void);
void sub_14276eab0(void);
void sub_14276eac0(void);
void sub_14276ead0(void);
uint64_t sub_14276eae0(void);
uint64_t sub_14276eaf0(void);
void sub_14276eb00(void);
void sub_14276ec50(void);
void sub_14276ec90(void);
void sub_14276ed10(void);
void sub_14276ed50(void);
void sub_14276ed90(void);
void sub_14276edd0(void);
void sub_14276ee10(void);
void sub_14276ee50(void);
void sub_14276eec0(void);
void sub_14276ef00(void);
void sub_14276ef40(void);
uint64_t sub_14276efd0(void);
void sub_14276efe0(void);
void sub_14276f020(void);
void sub_14276f040(void);
void *sub_14276f0b0(void);
void sub_14276f1e0(void);
void sub_14276f1f0(void);
void sub_14276f210(void);

#ifdef __cplusplus
}
#endif

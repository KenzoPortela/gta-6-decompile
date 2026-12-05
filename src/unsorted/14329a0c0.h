#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14329a300_37 s_140004430_0
#define s_14329a8b0_35 s_140004430_0
#define s_14329a300_36 s_140032520_39
#define s_14329a300_40 s_140032520_39
#define s_14329a300_51 s_140032520_39
#define s_14329a300_54 s_140032520_39
#define s_14329a8b0_40 s_140032520_39
#define s_14329a8b0_43 s_140032520_39
#define s_14329a300_0 s_140f23eb0_0
#define s_14329a8b0_0 s_140f23eb0_0
#define s_14329a110_32 s_140001550_32
#define s_14329a110_33 s_140003a10_33
#define s_14329a110_34 s_14004c940_34
#define s_14329a110_35 s_140003a10_33
#define s_14329a300_32 s_140001550_32
#define s_14329a300_33 s_140003a10_33
#define s_14329a300_34 s_1400313f0_36
#define s_14329a300_35 s_14005a470_37
#define s_14329a300_38 s_140003a10_33
#define s_14329a300_39 s_14005a470_37
#define s_14329a300_41 s_140003a10_33
#define s_14329a300_43 s_14002eb40_36
#define s_14329a300_44 s_140003a10_33
#define s_14329a300_46 s_14002eb40_36
#define s_14329a300_47 s_140003340_34
#define s_14329a300_48 s_140003a10_33
#define s_14329a300_49 s_140003a10_33
#define s_14329a300_50 s_1401218b0_32
#define s_14329a300_52 s_140003a10_33
#define s_14329a300_53 s_140003a10_33
#define s_14329a300_55 s_140003a10_33
#define s_14329a8b0_32 s_140001550_32
#define s_14329a8b0_33 s_140003a10_33
#define s_14329a8b0_34 s_1400313f0_36
#define s_14329a8b0_36 s_140003340_34
#define s_14329a8b0_37 s_140003a10_33
#define s_14329a8b0_38 s_140003a10_33
#define s_14329a8b0_39 s_1401218b0_32
#define s_14329a8b0_41 s_140003a10_33
#define s_14329a8b0_42 s_140003a10_33
#define s_14329a8b0_44 s_140003a10_33
#define s_14329ad00_33 s_14329ad00_32

struct s_14329a300_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329a300_42) == 16, "");
struct s_14329a300_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329a300_45) == 16, "");
struct s_14329ad00_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329ad00_32) == 48, "");
#define s_14329ad00_0 class_1463dde30

struct class_1463dde30;
struct s_140f23eb0_0;
struct s_140f23eb0_0;

extern uint16_t g_148527bf0;
extern uint16_t g_148527bf2;
extern uint16_t g_148527bf4;
extern uint64_t g_148527bf8;
extern uint64_t g_148527c08;
extern uint64_t g_148527c10;
extern uint16_t g_148527c18;
extern uint64_t g_148d7aa80;

int32_t class_1463dde30__vf9(void);
int8_t sub_14329a110(void *a1);
uint64_t sub_14329a300(struct s_14329a300_0 *a1);
void sub_14329a8b0(struct s_14329a8b0_0 *a1);
void sub_14329ad00(struct class_1463dde30 *a1);

#ifdef __cplusplus
}
#endif

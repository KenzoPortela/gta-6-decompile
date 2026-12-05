#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd7840_34 s_140004430_0
#define s_144fd82b0_32 s_140004430_0
#define s_144fd85d0_0 s_140004430_0
#define s_144fd8600_0 s_140004430_0
#define s_144fd86e0_0 s_140004430_0
#define s_144fd8740_1 s_140004430_0
#define s_144fd7840_1 s_140031a00_0
#define s_144fd82b0_0 s_140031a00_0
#define s_144fd7840_33 s_140032520_39
#define s_144fd82b0_34 s_140032520_39
#define s_144fd8570_0 s_1416ef290_41
#define s_144fd8590_0 s_1416ef290_41
#define s_144fd8740_0 s_1416ef290_41
#define s_144fd7840_32 s_140031a00_38
#define s_144fd7840_35 s_14002eb40_36
#define s_144fd7840_37 s_14002eb40_36
#define s_144fd7840_38 s_144f244f0_44
#define s_144fd7840_39 s_14002eb40_36
#define s_144fd7840_40 s_14002eb40_36
#define s_144fd7840_41 s_14002eb40_36
#define s_144fd7840_42 s_140031a00_38
#define s_144fd7840_43 s_1400bd5f0_0
#define s_144fd7840_44 s_140088aa0_34
#define s_144fd7840_46 s_14002eb40_36
#define s_144fd7840_47 s_1400152e0_32
#define s_144fd7840_49 s_14002fbc0_0
#define s_144fd7840_50 s_140221a80_32
#define s_144fd7840_51 s_14002eb40_36
#define s_144fd7840_52 s_140031a00_38
#define s_144fd7840_53 s_140031a00_38
#define s_144fd7840_54 s_140032520_42
#define s_144fd7840_55 s_140001550_33
#define s_144fd7840_56 s_140001550_33
#define s_144fd82a0_33 s_14002eb40_36
#define s_144fd82b0_33 s_14005a760_32
#define s_144fd8590_32 s_140201750_32
#define s_144fd8740_32 s_14002eb40_36
#define s_144fd8740_33 s_14002eb40_36
#define s_14004c8a0_0 s_140004430_0

struct s_144fd7840_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd7840_0) == 160, "");
struct s_144fd7840_36 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[40];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd7840_36) == 448, "");
struct s_144fd7840_45 {
    uint8_t _pad_0x0[169440];
    uint64_t f0x295e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd7840_45) == 169448, "");
struct s_144fd7840_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd7840_48) == 16, "");
struct s_144fd82a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd82a0_32) == 16, "");

struct s_140004430_0;
struct s_140094360_1;
struct s_144fd7840_0;
struct s_140031a00_0;
struct s_140031a00_0;
struct s_1416ef290_41;
struct s_1416ef290_41;
struct s_140004430_0;
struct s_140004430_0;
struct s_140004430_0;
struct s_1416ef290_41;
struct s_140004430_0;

extern uint16_t g_148420822;
extern uint8_t g_149df71d0;
extern uint8_t g_149df71d1;
extern uint16_t g_14a92d630;
extern uint16_t g_14a92d632;
extern uint16_t g_14a92d634;
extern uint16_t g_14a92d636;
extern uint16_t g_14a92d638;
extern uint16_t g_14a92d63a;
extern uint16_t g_14a92d63c;
extern uint16_t g_14a92d63e;
extern uint16_t g_14a92d640;
extern uint16_t g_14a92d642;
extern uint16_t g_14a92d644;
extern uint16_t g_14a92d646;
extern uint16_t g_14a92d648;

int32_t sub_144fd7840(struct s_144fd7840_0 *a1, struct s_144fd7840_1 *a2, uint64_t a3);
int8_t sub_144fd8270(uint64_t a1, struct s_144fd82b0_0 *a2, uint64_t a3, struct s_140094360_1 *a4, uint32_t a5, uint8_t a6);
uint64_t sub_144fd8290(void);
uint64_t sub_144fd82a0(void);
int8_t sub_144fd82b0(struct s_144fd82b0_0 *a1, struct s_140094360_1 *a2, uint32_t a3, uint8_t a4);
int32_t sub_144fd8550(uint32_t a1);
int32_t sub_144fd8570(struct s_144fd8570_0 *a1, uint32_t a2);
int8_t sub_144fd8590(struct s_144fd8590_0 *a1);
void sub_144fd85d0(struct s_144fd85d0_0 *a1, uint32_t a2);
void sub_144fd85f0(struct s_144fd8740_1 *a1, uint32_t a2);
void sub_144fd8600(struct s_144fd8600_0 *a1);
void sub_144fd8620(struct s_144fd86e0_0 *a1);
void sub_144fd8630(struct s_144fd86e0_0 *a1);
void sub_144fd8660(struct s_144fd8570_0 *a1, struct s_144fd86e0_0 *a2);
void sub_144fd8690(struct s_144fd86e0_0 *a1);
void sub_144fd86a0(struct s_144fd8740_1 *a1, uint32_t a2);
void sub_144fd86e0(struct s_144fd86e0_0 *a1);
void sub_144fd8740(struct s_144fd8740_0 *a1, struct s_144fd8740_1 *a2, uint32_t a3);
void sub_144fd8960(struct s_14004c8a0_0 *a1);
void sub_144fd8970(struct s_14004c8a0_0 *a1);

#ifdef __cplusplus
}
#endif

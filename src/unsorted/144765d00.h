#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144765d00_32 s_1400016d0_33
#define s_1447667f0_1 s_1400016d0_33
#define s_144766ec0_32 s_1400016d0_33
#define s_144767090_1 s_1400016d0_33
#define s_1447675b0_32 s_1400016d0_33
#define s_144765d00_33 s_1400580f0_0
#define s_144765d00_34 s_140a703f0_0
#define s_144765d00_35 s_140002320_36
#define s_144765d00_37 s_140002320_36
#define s_144765f80_2 s_142c39990_2
#define s_1447660d0_35 s_140001440_34
#define s_144766620_32 s_14000b5b0_33
#define s_144766620_33 s_14000b5b0_33
#define s_144766620_34 s_14000b5b0_33
#define s_1447667f0_32 s_14005c700_42
#define s_1447669c0_1 s_140003340_34
#define s_144766b00_32 s_140051d40_34
#define s_144766b00_34 s_140430870_37
#define s_144766b00_35 s_1403e6e60_35
#define s_144766ca0_32 s_140001440_32
#define s_144766d40_32 s_140082570_33
#define s_144766d40_33 s_14149f750_34
#define s_144766d40_34 s_140057c80_38
#define s_144766db0_16 s_140007340_32
#define s_144767030_32 s_14052eac0_43
#define s_144767030_33 s_140003340_40
#define s_144767090_32 s_140001550_32
#define s_144767090_34 s_140003a10_33
#define s_144767370_32 s_140001440_32
#define s_144767410_32 s_14050e400_32
#define s_144767410_33 s_14050e400_32
#define s_144767410_34 s_14050e400_32
#define s_1447675b0_33 s_140082570_33
#define s_1447675b0_34 s_1407e5070_33

struct s_144765d00_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[284];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144765d00_36) == 304, "");
struct s_1447669c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447669c0_0) == 50, "");
struct s_144766b00_33 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144766b00_33) == 1016, "");
#define s_144767090_33 class_1463c0050
#define s_144766010_0 class_1463ca1c0
#define s_144766050_0 class_1463ca1c0
#define s_144766050_32 class_1463ca1c0
#define s_1447667f0_0 class_1463ca1c0
#define s_144766dd0_0 class_1463ca1c0
#define s_144766e10_0 class_1463ca1c0
#define s_144766ec0_0 class_1463ca1c0
#define s_1447660d0_32 class_146628a10
#define s_1447660d0_33 class_146628a10
#define s_1447668f0_32 class_146628a10
#define s_144766f90_32 class_146628a10
#define s_1447660d0_0 class_146673230
#define s_1447675b0_0 class_146673230
#define s_1447660d0_34 class_146673c30

struct class_146673230;
struct class_1466736f0;
struct class_146673c30;
struct class_146674170;
struct s_142c39990_2;
#define s_1447667f0_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1400016d0_33;
struct s_1447669c0_0;
struct s_140003340_34;
struct s_140007340_32;
struct s_1400016d0_33;

extern const uint8_t g_146673c30[];
extern const uint8_t g_1466740d0[];
extern const uint8_t g_1466740f0[];
extern uint32_t g_146d77fbc;
extern uint32_t g_146d77fc0;
extern uint32_t g_149e44d1c;
extern uint32_t g_149e44d20;
extern uint32_t g_149e44d38;
extern uint32_t g_149e44d3c;
extern uint32_t g_149e44d40;
extern uint32_t g_149e44d44;
extern uint32_t g_149e44d48;
extern uint32_t g_149e44d4c;
extern uint32_t g_149e44d50;
extern uint32_t g_149e44d70;
extern uint32_t g_149e44d74;
extern uint32_t g_149e44d7c;
extern uint32_t g_149e44d80;
extern uint32_t g_149e44d84;

void sub_144766010(struct class_146673230 *a1);
int32_t sub_144766050(struct class_146673230 *a1);
uint64_t sub_1447660c0(void *a1);
void sub_1447660d0(struct class_146673230 *a1, struct s_1447667f0_1 *a2);
int32_t sub_144766620(uint32_t a1);
void sub_1447667a0(uint8_t a1, uint32_t a2, uint32_t a3);
void sub_1447667d0(void *a1, uint8_t a2);
int32_t sub_1447667f0(struct s_1447667f0_0 *a1, struct s_1447667f0_1 *a2);
uint64_t class_146673c30__deleting_dtor_thunk(void *a1, uint32_t a2);
uint64_t sub_1447669c0(struct s_1447669c0_0 *a1, struct s_1447669c0_1 *a2);
int8_t sub_144766d40(uint32_t a1);
struct s_144766db0_16 *sub_144766db0(void *a1);
void sub_144766dd0(struct class_1466736f0 *a1);
uint64_t class_146673c30__deleting_dtor_thunk_2(void *a1, uint32_t a2);
float class_146673c30__vf139(void);
float class_146673c30__vf140(void);
float class_146673c30__vf141(void);
float class_146673c30__vf142(void);
int32_t class_146673c30__vf143(void);
void *sub_144767410(uint32_t a1);
uint64_t class_146674170__deleting_dtor_thunk(void *a1, uint32_t a2);
uint64_t class_146674170__deleting_dtor_thunk_2(void *a1, uint32_t a2);
float class_146674170__vf140(void);
float class_146674170__vf141(void);
float class_146674170__vf142(void);
int8_t sub_1447675a0(uint8_t a1, uint32_t a2);
void sub_1447675b0(struct class_146673230 *a1);

#ifdef __cplusplus
}
#endif

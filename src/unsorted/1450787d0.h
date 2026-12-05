#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145079070_33 s_14019cdd0_0
#define s_145079170_1 s_14019fcc0_2
#define s_1450793e0_1 s_14019fcc0_2
#define s_145079810_0 s_1401b6070_0
#define s_145078990_0 s_1401b60d0_0
#define s_145078c50_0 s_1401b60d0_0
#define s_145079380_0 s_1401b60d0_0
#define s_145078990_1 s_1401b6170_1
#define s_145078c20_1 s_1401b6170_1
#define s_145078ec0_1 s_1401b6c70_1
#define s_145079060_0 s_1401b8280_0
#define s_145079170_3 s_1443912b0_2
#define s_145079460_2 s_1443912b0_2
#define s_145078920_0 s_14001cf20_0
#define s_145078940_0 s_14030c430_0
#define s_145078970_0 s_1400634d0_0
#define s_145078c50_32 s_14001a900_38
#define s_145078c50_33 s_14001a900_38
#define s_145079070_0 s_1401bae50_2
#define s_145079170_32 s_1400189b0_35
#define s_1450793b0_0 s_1400059c0_0
#define s_145079460_32 s_1400554e0_0
#define s_1450797c0_0 s_14001cf20_0
#define s_1401b8280_0 s_1400189b0_35
#define s_1401b8720_1 s_14019fcc0_2
#define s_14019fcc0_2 s_14000c2f0_35
#define s_144da64b0_0 s_1400525e0_35
#define s_145078050_0 s_140063300_0
#define s_1401b6c70_1 s_140005a50_0
#define s_145079870_0 s_1401b60d0_0

struct s_1450787d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450787d0_0) == 16, "");
#define s_145079070_1 class_14639df50
#define s_145079170_2 class_14639df50
#define s_145079070_32 class_1465e87d0
#define s_145079460_0 class_1465e87d0

struct class_1465e6120;
struct class_1465e67d0;
struct class_1465e6e10;
struct s_1400189b0_35;
struct s_14000c2f0_35;
struct s_1400525e0_35;
struct s_140063300_0;
struct s_1450787d0_0;
struct s_14001cf20_0;
struct s_14030c430_0;
struct s_1400634d0_0;
struct s_1401b60d0_0;
struct s_1401b6170_1;
struct s_1401b6170_1;
struct s_1401b60d0_0;
struct s_140005a50_0;
struct s_1400189b0_35;
struct s_1401bae50_2;
#define s_145079070_1 class_14639df50
struct class_14639df50;
struct s_14000c2f0_35;
#define s_145079170_2 class_14639df50
struct class_14639df50;
struct s_1443912b0_2;
struct s_1401b60d0_0;
struct s_1400059c0_0;
struct s_14000c2f0_35;
#define s_145079460_0 class_1465e87d0
struct class_1465e87d0;
struct s_1443912b0_2;
struct s_14001cf20_0;
struct s_1401b6070_0;
struct s_1401b60d0_0;

extern const uint8_t g_1465e6e10[];
extern uint8_t g_147a0c3c0[];

void sub_1450787d0(struct s_1450787d0_0 *a1, void *a2, void *a3, void *a4);
struct s_145078920_0 *sub_145078920(struct s_145078920_0 *a1, void *a2, uint64_t a3, uint32_t a4);
struct s_145078940_0 *sub_145078940(struct s_145078940_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
struct s_145078970_0 *sub_145078970(struct s_145078970_0 *a1, void *a2, uint64_t a3, uint32_t a4);
void *sub_145078990(struct s_145078990_0 *a1, struct s_145078990_1 *a2);
void *sub_145078c20(struct s_145078c50_0 *a1, struct s_145078c20_1 *a2);
void *sub_145078c50(struct s_145078c50_0 *a1, uint32_t a2, uint32_t a3, void *a4);
uint64_t sub_145078ec0(struct s_144da64b0_0 *a1, struct s_145078ec0_1 *a2, uint8_t a3);
int32_t sub_145078f40(struct s_144da64b0_0 *a1);
int32_t sub_145078f60(struct s_144da64b0_0 *a1, uint8_t a2);
void sub_145079030(struct s_1401b8280_0 *a1, uint64_t a2, void *a3);
struct s_145079060_0 *sub_145079060(struct s_145079060_0 *a1, void *a2);
void *sub_145079070(struct s_145079070_0 *a1, struct s_145079070_1 *a2, struct s_145079170_3 *a3, uint64_t a4, uint64_t a5, uint8_t a6);
void *sub_145079170(struct s_145078050_0 *a1, struct s_145079170_1 *a2, struct s_145079170_2 *a3, struct s_145079170_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7);
uint64_t sub_145079380(struct s_145079380_0 *a1, struct s_1401b8720_1 *a2);
uint64_t sub_1450793b0(struct s_1450793b0_0 *a1, uint32_t a2);
void *sub_1450793e0(struct s_145079870_0 *a1, struct s_1450793e0_1 *a2);
uint128_t sub_145079460(struct s_145079460_0 *a1, void *a2, struct s_145079460_2 *a3, uint32_t a4, uint64_t a5);
void sub_1450797c0(struct s_1450797c0_0 *a1, void *a2);
int32_t sub_1450797d0(uint64_t a1, uint32_t a2);
void sub_145079810(struct s_145079810_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

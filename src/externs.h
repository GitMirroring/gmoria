/* src/externs.h: declarations for global variables and initialized data

   Copyright (c) 1989-94 James E. Wilson, Robert A. Koeneke

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 3 of the License, or
   (at your option) any later version.
   
   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU Library General Public License for more details.
   
   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 59 Temple Place - Suite 330, Boston, MA 02111-1307, USA.
*/

#include "config.h"
#include <errno.h>
#include <stdio.h>

#include "treasure_constant.h"
extern char *copyright[6];

/* horrible hack: needed because compact_monster() can be called from deep
   within creatures() via place_monster() and summon_monster() */
extern int hack_monptr;

extern vtype died_from;
extern vtype savefile;		/* The save file. -CJS- */
extern int32 birth_date;

/* These are options, set with set_options command -CJS- */
extern int rogue_like_commands;
extern int keybinding;
extern int find_cut;		/* Cut corners on a run */
extern int find_examine;	/* Check corners on a run */
extern int find_prself;		/* Print yourself on a run (slower) */
extern int find_bound;		/* Stop run when the map shifts */
extern int prompt_carry_flag;	/* Prompt to pick something up */
extern int show_weight_flag;	/* Display weights in inventory */
extern int highlight_seams;	/* Highlight magma and quartz */
extern int find_ignore_doors;	/* Run through open doors */
extern int sound_beep_flag;	/* Beep for invalid character */
extern int display_counts;	/* Display rest/repeat counts */
extern int auto_haggle;		/* Disable haggling in stores */

/* global flags */
extern int new_level_flag;	/* Next level when true  */
extern int teleport_flag;	/* Handle teleport traps  */
extern int eof_flag;		/* Used to handle eof/HANGUP */
extern int player_light;	/* Player carrying light */
extern int find_flag;		/* Used in MORIA              */
extern int free_turn_flag;	/* Used in MORIA              */
extern int weapon_heavy;	/* Flag if the weapon too heavy -CJS- */
extern int pack_heavy;		/* Flag if the pack too heavy -CJS- */
extern char doing_inven;	/* Track inventory commands */
extern int screen_change;	/* Screen changes (used in inven_commands) */

extern int character_generated;	/* don't save score until char gen finished */
extern int character_saved;	/* prevents save on kill after save_char() */
extern FILE *highscore_fp;	/* High score file pointer */
extern int command_count;	/* Repetition of commands. -CJS- */
extern int default_dir;		/* Use last direction in repeated commands */
extern int16 noscore;		/* Don't score this game. -CJS- */
extern int32u randes_seed;	/* For encoding colors */
extern int32u town_seed;	/* Seed for town genera */
extern int16 dun_level;		/* Cur dungeon level   */
extern int16 missile_ctr;	/* Counter for missiles */
extern int msg_flag;		/* Set with first msg  */
extern vtype old_msg[MAX_SAVE_MSG];	/* Last messages -CJS- */
extern int16 last_msg;		/* Where in the array is the last */
extern int death;		/* True if died       */
extern int32 turn;		/* Cur trun of game    */
extern int wizard;		/* Wizard flag        */
extern int to_be_wizard;
extern int16 panic_save;	/* this is true if playing from a panic save */

extern int wait_for_more;

extern char days[7][29];
extern int closing_flag;	/* Used for closing   */

extern int16 cur_height, cur_width;	/* Cur dungeon size    */
/*  Following are calculated from max dungeon sizes		*/
extern int16 max_panel_rows, max_panel_cols;
extern int panel_row, panel_col;
extern int panel_row_min, panel_row_max;
extern int panel_col_min, panel_col_max;
extern int panel_col_prt, panel_row_prt;

/*  Following are all floor definitions				*/
extern cave_type cave[MAX_HEIGHT][MAX_WIDTH];

/* Following are player variables				*/
extern player_type py;
extern char *player_title[MAX_CLASS][2][MAX_PLAYER_LEVEL];
extern race_type race[MAX_RACES];
extern int background_start[MAX_RACES];
extern background_type background[MAX_BACKGROUND];
extern int32u player_exp[MAX_PLAYER_LEVEL];
extern int16u player_hp[MAX_PLAYER_LEVEL];
extern int16 char_row;
extern int16 char_col;

extern int8u rgold_adj[MAX_RACES][MAX_RACES];

extern class_type class[MAX_CLASS];
extern int16 class_level_adj[MAX_CLASS][MAX_LEV_ADJ];

extern spell_type magic_spell[MAX_CLASS][MAX_SPELLS];
extern char *spell_names[2][MAX_SPELLS];
extern int32u spell_order[MAX_SPELLS];
extern spell_status_type spell_status[MAX_SPELLS];
extern int16u player_init[MAX_CLASS][MAX_DEFAULT_PACK_ITEMS];
extern int16 total_winner;
extern int32 max_score;

/* Following are store definitions				*/
extern owner_type owners[MAX_OWNERS];
extern store_type store[MAX_STORES];
extern int16u store_choice[MAX_STORES][STORE_CHOICES];
extern int (*store_buy[MAX_STORES]) (int);

/* Following are treasure arrays	and variables			*/
extern treasure_type object_list[MAX_OBJECTS];
extern int8u object_ident[OBJECT_IDENT_SIZE];
extern int16 t_level[MAX_OBJ_LEVEL + 1];
extern inven_type t_list[MAX_TALLOC];
extern inven_type inventory[INVEN_ARRAY_SIZE];
extern char *special_names[SN_ARRAY_SIZE];
extern int16 sorted_objects[MAX_DUNGEON_OBJ];
extern int16 inven_ctr;		/* Total different obj's        */
extern int16 inven_weight;	/* Cur carried weight   */
extern int16 equip_ctr;		/* Cur equipment ctr    */
extern int16 tcptr;		/* Cur treasure heap ptr        */

/* Following are creature arrays and variables			*/
extern creature_type c_list[MAX_CREATURES];
extern monster_type m_list[MAX_MALLOC];
extern int16 m_level[MAX_MONS_LEVEL + 1];
extern m_attack_type monster_attacks[N_MONS_ATTS];
extern recall_type c_recall[MAX_CREATURES];	/* Monster memories. -CJS- */
extern monster_type blank_monster;	/* Blank monster values */
extern int16 mfptr;		/* Cur free monster ptr */
extern int16 mon_tot_mult;	/* # of repro's of creature     */

/* Following are arrays for descriptive pieces			*/
extern char *colors[MAX_COLORS];
extern char *mushrooms[MAX_MUSH];
extern char *woods[MAX_WOODS];
extern char *metals[MAX_METALS];
extern char *rocks[MAX_ROCKS];
extern char *amulets[MAX_AMULETS];
extern char *syllables[MAX_SYLLABLES];

extern int8u blows_table[7][6];

extern int16u normal_table[NORMAL_TABLE_SIZE];

/* Initialized data which had to be moved from some other file */
/* Since these get modified, macrsrc.c must be able to access them */
/* Otherwise, game cannot be made restartable */
/* dungeon.c */
extern char last_command;	/* Memory of previous command. */
/* moria1.c */
/* Track if temporary light about player.  */
extern int light_flag;

/* function return values */
/* only extern functions declared here, static functions declared inside
   the file that defines them */

/* create.c */
void create_character ();

/* creature.c */
void update_mon (int monptr);
int multiply_monster ( int y, int x, int cr_index, int monptr);
void creatures ( int attack);

/* death.c */
void display_scores (int show_player);
int duplicate_character ();
int32 total_points ();
void exit_game ();

/* desc.c */
int is_a_vowel ( char ch);
void magic_init ();
int16 object_offset ( inven_type *t_ptr);
void known1 ( inven_type *i_ptr);
int known1_p (inven_type *i_ptr);
void known2 ( inven_type *i_ptr);
int known2_p (inven_type *i_ptr);
void clear_known2 ( inven_type *i_ptr);
void clear_empty (inven_type *i_ptr);
void store_bought (inven_type *i_ptr);
int store_bought_p (inven_type *i_ptr);
void sample (inven_type *i_ptr);
void identify (int *item);
void unmagic_name (inven_type *i_ptr);
void objdes ( char *out_val, size_t out_val_len, register inven_type *i_ptr, int pref);
void invcopy ( register inven_type *to, int from_index);
void desc_charges (int item_val);
void desc_remain ( int item_val);

/* dungeon.c */
void dungeon ();

/* eat.c */
void eat ();

/* files.c */
void init_scorefile ();
void helpfile (char *filename);
void display_news();
void print_objects ();
int file_character ( char *filename1);

/* generate.c */
void generate_cave ();

/* help.c */
void ident_char ();

/* io.c */
#ifdef SIGTSTP
void suspend (int);
#endif
void init_curses ();
void moriaterm ();
void put_buffer ( char *out_str, int row, int col);
void put_qio ();
void restore_term ();
char inkey ();
void flush ();
void erase_line ( int row, int col);
void clear_screen ();
void clear_from ( int row);
void print ( char ch, int row, int col);
void move_cursor_relative ( int row, int col);
void count_msg_print ( char *p);
void prt ( char *str_buff, int row, int col);
void move_cursor ( int row, int col);
void msg_print ( char *str_buff);
int get_check ( char *prompt);
int get_com ( char *prompt, char *command);
int get_string ( char *in_str, int row, int column, int slen);
void pause_line ( int prt_line);
void pause_exit ( int prt_line, int delay);
void save_screen ();
void restore_screen ();
void bell ();
void screen_map ();

/* magic.c */
void cast ();

/* misc1.c */
void init_seeds (int32u seed);
void set_seed (int32u seed);
void reset_seed ();
int randint ( int maxval);
int randnor ( int mean, int stand);
int bit_pos (int32u *test);
int in_bounds (int y, int x);
void panel_bounds ();
int get_panel (int y, int x, int force);
int panel_contains (register int y, register int x);
int distance (int y1, int x1, int y2, int x2);
int next_to_walls (register int y, register int x);
int next_to_corr (register int y, register int x);
int damroll (int num, int sides);
int pdamroll ( int8u *array);
int los ( int fromY, int fromX, int toY, int toX);
unsigned char loc_symbol (int y, int x);
int test_light (int y, int x);
void prt_map ();
int compact_monsters ();
void add_food (int num);
int popm ();
int max_hp ( int8u *array);
int place_monster (register int y, register int x, register int z, int slp);
void place_win_monster ();
int get_mons_num (int level);
void alloc_monster (int num, int dis, int slp);
int summon_monster (int *y, int *x, int slp);
int summon_undead (int *y, int *x);
int popt ();
void pusht ( register int8u x);
int magik ( int chance);
int m_bonus (int base, int max_std, int level);

/* misc2.c */
void magic_treasure (int x, int level);
void set_options ();

/* misc3.c */
void alloc_object (int (*alloc_set) (int), int typ, int num);
int inven_damage (int (*typ) (inven_type*), register int perc, char *msg);
void place_trap ( int y, int x, int subval);
void place_rubble ( int y, int x);
void place_gold ( int y, int x);
int get_obj_num (int level, int must_be_small);
void place_object (int y, int x, int must_be_small);
void random_object (int y, int x, int num);
void cnv_stat (int8u stat, char *out_val, size_t out_val_len);
void prt_stat (int stat);
void prt_field (char *info, int row, int column);
int stat_adj (int stat);
int chr_adj ();
int con_adj ();
char *title_string ();
void prt_title ();
void prt_level ();
void prt_cmana ();
void prt_mhp ();
void prt_chp ();
void prt_pac ();
void prt_gold ();
void prt_depth ();
void prt_hunger ();
void prt_blind ();
void prt_confused ();
void prt_afraid ();
void prt_poisoned ();
void prt_state ();
void prt_speed ();
void prt_study ();
void prt_winner ();
int8u modify_stat (int stat, int16 amount);
void set_use_stat (int stat);
int inc_stat (register int stat);
int dec_stat (register int stat);
int res_stat (int stat);
void bst_stat (int stat, int amount);
int tohit_adj ();
int toac_adj ();
int todis_adj ();
int todam_adj ();
void prt_stat_block ();
void draw_cave ();
void put_character ();
void put_stats ();
char * likert (int x, int y);
void put_misc1 ();
void put_misc2 ();
void put_misc3 ();
void display_char ();
void get_name ();
void change_name ();
void inven_destroy (int item_val);
void take_one_item (register inven_type *s_ptr, register inven_type *i_ptr);
void inven_drop (register int item_val, register int drop_all);
int weight_limit ();
int inven_check_num (register inven_type *t_ptr);
int inven_check_weight (register inven_type *i_ptr);
void check_strength ();
int inven_carry (register inven_type *i_ptr);
int spell_chance (int spell);
void print_spells (int *spell, register int num, int comment, int nonconsec);
int get_spell (int *spell, register int num, register int* sn, register int* sc, char * prompt, int first_spell);
void calc_spells (int stat);
void gain_spells ();
void calc_mana (int stat);
void prt_experience ();
void calc_hitpoints ();
void insert_str (char *object_str, size_t object_str_len, char *mtc_str, char *insert);
void insert_lnum (char *object_str, size_t object_str_siz, register char *mtc_str, int32 number, int show_sign);
int enter_wiz_mode ();
int attack_blows (int weight, int *wtohit);
int tot_dam (register inven_type *i_ptr, register int tdam, int monster);
int critical_blow (register int weight, register int plus, register int dam, int attack_type);
int mmove (int dir, register int *y, register int *x);
int player_saves ();
int find_range (int item1, int item2, register int *j, register int *k);
void teleport (int dis);

/* misc4.c */
void scribe_object ();
void add_inscribe (inven_type *i_ptr, int8u type);
void inscribe (inven_type *i_ptr, char *str);
void check_view ();

/* monsters.c */

/* moria1.c */
void change_speed (register int num);
void py_bonuses (register inven_type *t_ptr, register int factor);
void calc_bonuses ();
int show_inven (register int r1, register int r2, int weight, int col, char *mask);
char * describe_use (register int i);
int show_equip (int weight, int col);
void takeoff (int item_val, int posn);
int verify (char *prompt, int item);
void inven_command (char command);
int get_item (int *com_val, char *pmt, int i, int j, char *mask, char *message);
int8u get_quantity (inven_type *item, char *pmt, int8u deflt);
int no_light ();
int get_dir (char *prompt, int *dir);
int get_alldir (char *prompt, int *dir);
void move_rec (register int y1, register int x1, register int y2, register int x2);
void light_room (int y, int x);
void lite_spot (register int y, register int x);
void move_light (int y1, int x1, int y2, int x2);
void disturb (int s, int l);
void search_on ();
void search_off ();
void rest ();
void rest_off ();
int test_hit (int bth, int level, int pth, int ac, int attack_type);
void take_hit (int damage, char *hit_from);

/* moria2.c */
void change_trap (register int y, register int x);
void search (int y, int x, int chance);
void find_init (int dir);
void find_run ();
void end_find ();
void area_affect (int dir, int y, int x);
int minus_ac (int32u typ_dam);
void corrode_gas (char *kb_str);
void poison_gas (int dam, char *kb_str);
void fire_dam (int dam, char *kb_str);
void cold_dam (int dam, char *kb_str);
void light_dam (int dam, char *kb_str);
void acid_dam (int dam, char *kb_str);

/* moria3.c */
int cast_spell (char *prompt, int item_val, int *sn, int *sc);
void delete_monster (int j);
void fix1_delete_monster (int j);
void fix2_delete_monster (int j);
int delete_object (int y, int x);
int32u monster_death (int y, int x, register int32u flags);
int mon_take_hit (int monptr, int dam);
void py_attack (int y, int x);
void move_char (int dir, int do_pickup);
void chest_trap (int y, int x);
void openobject ();
void closeobject ();
int twall (int y, int x, int t1, int t2);

/* moria4.c */
void tunnel (int dir);
void disarm_trap ();
void look ();
void throw_object ();
void bash ();

/* player.c */
void fill_class_backpacks();
int get_dungeon_item_index (int tval, int subval);
int get_store_item_index (int tval, int subval);

/* potions.c */
void quaff ();

/* prayer.c */
void pray ();

/* recall.c */
int bool_roff_recall (int mon_num);
int roff_recall (int mon_num);

/* rnd.c */
int32u get_rnd_seed ();
void set_rnd_seed (int32u seedval);
int32 rnd ();

/* save.c */
int save_char ();
int _save_char (char *fnam);
int get_char (int *generate);
void set_fileptr (FILE *file);
void wr_highscore (high_scores *score);
void rd_highscore (high_scores *score);

/* scrolls.c */
void read_scroll ();

/* sets.c */
int set_room (register int element);
int set_corr (register int element);
int set_floor (int element);
int set_corrodes (inven_type *item);
int set_flammable (inven_type *item);
int set_frost_destroy (inven_type *item);
int set_acid_affect (inven_type *item);
int set_lightning_destroy (inven_type *item);
int set_null (inven_type *item);
int set_acid_destroy (inven_type *item);
int set_fire_destroy (inven_type *item);
int set_large (treasure_type *item);
int set_book (inven_type *item);
int general_store (int element);
int armory (int element);
int weaponsmith (int element);
int temple (int element);
int alchemist (int element);
int magic_shop (int element);

/* signals.c */
void nosignals ();
void signals ();
void init_signals ();
void ignore_signals ();
void default_signals ();
void restore_signals ();

/* spells.c */
void monster_name (char *m_name, size_t m_namesiz, monster_type *m_ptr, creature_type *r_ptr);
void lower_monster_name (char *m_name, size_t m_namesiz, monster_type *m_ptr, creature_type *r_ptr);
int sleep_monsters1 (int y, int x);
int detect_treasure ();
int detect_object ();
int detect_trap ();
int detect_sdoor ();
int detect_invisible ();
int light_area (register int y, register int x);
int unlight_area (int y, int x);
void map_area ();
int ident_spell ();
int aggravate_monster (int dis_affect);
int trap_creation ();
int door_creation ();
int td_destroy ();
int detect_monsters ();
void light_line (int dir, int y, int x);
void starlite (register int y, register int x);
int disarm_all (int dir, int y, int x);
void get_flags (int typ, int32u *weapon_type, int *harm_type, int (**destroy) (inven_type *));
void fire_bolt (int typ, int dir, int y, int x, int dam, char *bolt_typ);
void fire_ball (int typ, int dir, int y, int x, int dam_hp, char *descrip);
void breath (int typ, int y, int x, int dam_hp, char *ddesc, int monptr);
int recharge (register int num);
int hp_monster (int dir, int y, int x, int dam);
int drain_life (int dir, int y, int x);
int speed_monster (int dir, int y, int x, int spd);
int confuse_monster (int dir, int y, int x);
int sleep_monster (int dir, int y, int x);
int wall_to_mud (int dir, int y, int x);
int td_destroy2 (int dir, int y, int x);
int poly_monster (int dir, int y, int x);
int build_wall (int dir, int y, int x);
int clone_monster (int dir, int y, int x);
void teleport_away (int monptr, int dis);
void teleport_to (int ny, int nx);
int teleport_monster (int dir, int y, int x);
int mass_genocide ();
int genocide ();
int resist_poison_gas();
int speed_monsters (int spd);
int sleep_monsters2 ();
int mass_poly ();
int detect_evil ();
int hp_player (int num);
int cure_confusion ();
int cure_blindness ();
int cure_poison ();
int remove_fear ();
void earthquake ();
int protect_evil ();
void create_food ();
int dispel_creature (int cflag, int damage);
int turn_undead ();
void warding_glyph ();
void lose_str ();
void lose_int ();
void lose_wis ();
void lose_dex ();
void lose_con ();
void lose_chr ();
void lose_exp (int32 amount);
int slow_poison ();
void bless (int amount);
void detect_inv2 (int amount);
void destroy_area (register int y, register int x);
int enchant (int16 *plusses, int16 limit);
int remove_curse ();
int restore_level ();

/* staffs.c */
void use ();

/* store1.c */
int32 item_value (register inven_type *i_ptr);
int32 sell_price (int snum, int32 *max_sell, int32 *min_sell, inven_type *item);
int store_check_num (inven_type *t_ptr, int store_num);
void store_carry (int store_num, int *ipos, inven_type *t_ptr);
void store_destroy (int store_num, int item_val, int one_of);
void store_init ();
void store_maint ();
int noneedtobargain (int store_num, int32 minprice);
void updatebargain (int store_num, int32 price, int32 minprice);

/* store2.c */
void enter_store (int);

/* unix.c */
int check_input (int microsec);

/* variable.c */

/* wands.c */
void aim ();
int get_random_wand_effect_index();

/* wizard.c */
void wizard_light ();
void change_character ();
void wizard_create ();
void wizard_simple_create ();


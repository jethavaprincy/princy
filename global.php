<?php
$global=" i am global";
$varint=500;
function sum(){
	$var=50;//local variable
	global $global;
	global $varint;
	echo $global;
	echo $varint;
	
	//method 2 call global variable
	echo $GLOBALS["varint"];
	echo $GLOBALS["global"];
	}
	echo $global;
	
	?>